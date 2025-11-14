//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraRtmClient.h"
#include "IAgoraRtmStorage.h"
#include "IAgoraRtmPresence.h"
#include "IAgoraRtmLock.h"
#include "IAgoraRtmHistory.h"
#include "IAgoraStreamChannel.h"
#include "agora_rtm_event_handler.h"
#include "agora_rtm_client.h"

extern "C" {

#pragma region agora_rtm_client

AGORA_API_C_INT agora_rtm_client_release(AGORA_HANDLE agora_rtm_client) {
    if (!agora_rtm_client) {
        return -1;
    }
    ((agora::rtm::IRtmClient *)agora_rtm_client)->release();
    return 0;
}

AGORA_API_C_INT agora_rtm_client_login(AGORA_HANDLE agora_rtm_client, const char *token, uint64_t *request_id) {
    if (!agora_rtm_client || !token || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmClient *)agora_rtm_client)->login(token, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_client_logout(AGORA_HANDLE agora_rtm_client, uint64_t *request_id) {
    if (!agora_rtm_client || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmClient *)agora_rtm_client)->logout(*request_id);
    return 0;
}

AGORA_API_C_HDL agora_rtm_client_get_storage(AGORA_HANDLE agora_rtm_client) {
    if (!agora_rtm_client) {
        return nullptr;
    }
    return (AGORA_HANDLE)((agora::rtm::IRtmClient *)agora_rtm_client)->getStorage();
}

AGORA_API_C_HDL agora_rtm_client_get_lock(AGORA_HANDLE agora_rtm_client) {
    if (!agora_rtm_client) {
        return nullptr;
    }
    return (AGORA_HANDLE)((agora::rtm::IRtmClient *)agora_rtm_client)->getLock();
}

AGORA_API_C_HDL agora_rtm_client_get_presence(AGORA_HANDLE agora_rtm_client) {
    if (!agora_rtm_client) {
        return nullptr;
    }
    return (AGORA_HANDLE)((agora::rtm::IRtmClient *)agora_rtm_client)->getPresence();
}

AGORA_API_C_HDL agora_rtm_client_get_history(AGORA_HANDLE agora_rtm_client) {
    if (!agora_rtm_client) {
        return nullptr;
    }
    return (AGORA_HANDLE)((agora::rtm::IRtmClient *)agora_rtm_client)->getHistory();
}

AGORA_API_C_INT agora_rtm_client_renew_token(AGORA_HANDLE agora_rtm_client, const char *token, uint64_t *request_id) {
    if (!agora_rtm_client || !token || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmClient *)agora_rtm_client)->renewToken(token, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_client_publish(AGORA_HANDLE agora_rtm_client, const char *channel_name, const char *message, const size_t length, const publish_options *option, uint64_t *request_id) {
    if (!agora_rtm_client || !channel_name || !message || !option || !request_id) {
        return -1;
    }

    agora::rtm::PublishOptions opt;
    opt.channelType = (agora::rtm::RTM_CHANNEL_TYPE)option->channel_type;
    opt.messageType = (agora::rtm::RTM_MESSAGE_TYPE)option->message_type;
    opt.customType = option->custom_type;
    opt.storeInHistory = option->store_in_history;

    ((agora::rtm::IRtmClient *)agora_rtm_client)->publish(channel_name, message, length, opt, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_client_subscribe(AGORA_HANDLE agora_rtm_client, const char *channel_name, const subscribe_options *options, uint64_t *request_id) {
    if (!agora_rtm_client || !channel_name || !options || !request_id) {
        return -1;
    }
    agora::rtm::SubscribeOptions opt;
    opt.withMessage = options->with_message;
    opt.withPresence = options->with_presence;
    opt.withMetadata = options->with_metadata;
    opt.withLock = options->with_lock;
    opt.beQuiet = options->be_quiet;
    
    ((agora::rtm::IRtmClient *)agora_rtm_client)->subscribe(channel_name, opt, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_client_unsubscribe(AGORA_HANDLE agora_rtm_client, const char *channel_name, uint64_t *request_id) {
    if (!agora_rtm_client || !channel_name || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmClient *)agora_rtm_client)->unsubscribe(channel_name, *request_id);
    return 0;
}

AGORA_API_C_HDL agora_rtm_client_create_stream_channel(AGORA_HANDLE agora_rtm_client, const char *channel_name, int *error_code) {
    if (!agora_rtm_client || !channel_name || !error_code) {
        return nullptr;
    }
    return (AGORA_HANDLE)((agora::rtm::IRtmClient *)agora_rtm_client)->createStreamChannel(channel_name, *error_code);
}

AGORA_API_C_INT agora_rtm_client_set_parameters(AGORA_HANDLE agora_rtm_client, const char *parameters) {
    if (!agora_rtm_client || !parameters) {
        return -1;
    }
    return ((agora::rtm::IRtmClient *)agora_rtm_client)->setParameters(parameters);
}

#pragma endregion agora_rtm_client

AGORA_API_C_HDL agora_rtm_client_create(const rtm_config *config, int *error_code) {
    if (!config || !error_code) {
        return nullptr;
    }
    
    agora::rtm::RtmConfig rtmConfig;
    rtmConfig.appId = config->app_id;
    rtmConfig.userId = config->user_id;
    rtmConfig.areaCode = (agora::rtm::RTM_AREA_CODE)config->area_code;
    rtmConfig.protocolType = (agora::rtm::RTM_PROTOCOL_TYPE)config->protocol_type;
    rtmConfig.presenceTimeout = config->presence_timeout;
    rtmConfig.heartbeatInterval = config->heartbeat_interval;
    rtmConfig.context = config->context;
    rtmConfig.useStringUserId = config->use_string_user_id;
    rtmConfig.ispPolicyEnabled = config->isp_policy_enabled;
    rtmConfig.multipath = config->multipath;
    
    rtmConfig.logConfig.filePath = config->log_config.file_path;
    rtmConfig.logConfig.fileSizeInKB = config->log_config.file_size_in_kb;
    rtmConfig.logConfig.level = (agora::rtm::RTM_LOG_LEVEL)config->log_config.level;
    
    rtmConfig.proxyConfig.proxyType = (agora::rtm::RTM_PROXY_TYPE)config->proxy_config.proxy_type;
    rtmConfig.proxyConfig.server = config->proxy_config.server;
    rtmConfig.proxyConfig.port = config->proxy_config.port;
    rtmConfig.proxyConfig.account = config->proxy_config.account;
    rtmConfig.proxyConfig.password = config->proxy_config.password;
    
    rtmConfig.encryptionConfig.encryptionMode = (agora::rtm::RTM_ENCRYPTION_MODE)config->encryption_config.encryption_mode;
    rtmConfig.encryptionConfig.encryptionKey = config->encryption_config.encryption_key;
    memcpy(rtmConfig.encryptionConfig.encryptionSalt, config->encryption_config.encryption_salt, 32);
    
    rtmConfig.privateConfig.serviceType = (agora::rtm::RTM_SERVICE_TYPE)config->private_config.service_type;
    rtmConfig.privateConfig.accessPointHosts = config->private_config.access_point_hosts;
    rtmConfig.privateConfig.accessPointHostsCount = config->private_config.access_point_hosts_count;
    
    if (config->event_handler) {
        rtmConfig.eventHandler = new CRtmEventHandler((rtm_event_handler*)config->event_handler);
    } else {
        rtmConfig.eventHandler = nullptr;
    }

    return (AGORA_HANDLE)agora::rtm::createAgoraRtmClient(rtmConfig, *error_code);
}

AGORA_API_C_LITERAL agora_rtm_client_get_error_reason(int error_code) {
    return agora::rtm::getErrorReason(error_code);
}

AGORA_API_C_LITERAL agora_rtm_client_get_version() {
    return agora::rtm::getVersion();
}

} // extern "C"

