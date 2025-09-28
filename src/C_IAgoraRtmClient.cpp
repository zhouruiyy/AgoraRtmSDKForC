// 引入AgoraRTM SDK
#include "IAgoraRtmClient.h"
#include "IAgoraRtmStorage.h"
#include "IAgoraRtmPresence.h"
#include "IAgoraRtmLock.h"
#include "IAgoraRtmHistory.h"
#include "IAgoraStreamChannel.h"
#include "bridge/RtmEventHandlerBridge.hh"

using namespace agora;
using namespace agora::rtm;

// Agora C封装
#include "C_IAgoraRtmClient.h"

#pragma region agora

#pragma region agora::rtm

struct C_RtmConfig *C_RtmConfig_New()
{
    struct C_RtmConfig *config = (struct C_RtmConfig *)malloc(sizeof(struct C_RtmConfig));
    if (!config) {
        return nullptr;
    }

    memset(config, 0, sizeof(struct C_RtmConfig));
    
    return config;
}
void C_RtmConfig_Delete(struct C_RtmConfig *this_)
{
    if (this_) {
        free(this_);
    }
}

#pragma region C_IRtmEventHandler

struct C_IRtmEventHandler *C_IRtmEventHandler_New(void *userData)
{
    struct C_IRtmEventHandler *handler = (struct C_IRtmEventHandler *)malloc(sizeof(struct C_IRtmEventHandler));
    if (!handler) {
        return NULL;
    }
    
    memset(handler, 0, sizeof(struct C_IRtmEventHandler));
    handler->userData = userData;
    
    return handler;
}

void C_IRtmEventHandler_Delete(struct C_IRtmEventHandler *this_)
{
    if (this_) {
        free(this_);
    }
}

struct C_MessageEvent *C_MessageEvent_New()
{
    return (C_MessageEvent *)(new agora::rtm::IRtmEventHandler::MessageEvent());
}
void C_MessageEvent_Delete(struct C_MessageEvent *this_)
{
    delete (agora::rtm::IRtmEventHandler::MessageEvent *)(this_);
}

struct C_IntervalInfo *C_IntervalInfo_New()
{
    return (C_IntervalInfo *)(new agora::rtm::IRtmEventHandler::PresenceEvent::IntervalInfo());
}
void C_IntervalInfo_Delete(struct C_IntervalInfo *this_)
{
    delete (agora::rtm::IRtmEventHandler::PresenceEvent::IntervalInfo *)(this_);
}

struct C_SnapshotInfo *C_SnapshotInfo_New()
{
    return (C_SnapshotInfo *)(new agora::rtm::IRtmEventHandler::PresenceEvent::SnapshotInfo());
}
void C_SnapshotInfo_Delete(struct C_SnapshotInfo *this_)
{
    delete (agora::rtm::IRtmEventHandler::PresenceEvent::SnapshotInfo *)(this_);
}

struct C_PresenceEvent *C_PresenceEvent_New()
{
    return (C_PresenceEvent *)(new agora::rtm::IRtmEventHandler::PresenceEvent());
}
void C_PresenceEvent_Delete(struct C_PresenceEvent *this_)
{
    delete (agora::rtm::IRtmEventHandler::PresenceEvent *)(this_);
}

struct C_TopicEvent *C_TopicEvent_New()
{
    return (C_TopicEvent *)(new agora::rtm::IRtmEventHandler::TopicEvent());
}
void C_TopicEvent_Delete(struct C_TopicEvent *this_)
{
    delete (agora::rtm::IRtmEventHandler::TopicEvent *)(this_);
}

struct C_LockEvent *C_LockEvent_New()
{
    return (C_LockEvent *)(new agora::rtm::IRtmEventHandler::LockEvent());
}
void C_LockEvent_Delete(struct C_LockEvent *this_)
{
    delete (agora::rtm::IRtmEventHandler::LockEvent *)(this_);
}

struct C_StorageEvent *C_StorageEvent_New()
{
    return (C_StorageEvent *)(new agora::rtm::IRtmEventHandler::StorageEvent());
}
void C_StorageEvent_Delete(struct C_StorageEvent *this_)
{
    delete (agora::rtm::IRtmEventHandler::StorageEvent *)(this_);
}

#pragma endregion C_IRtmEventHandler

struct C_IRtmClientWrapper {
    IRtmClient* client;
    RtmEventHandlerBridge* bridge;
};

#pragma region C_IRtmClient
int agora_rtm_client_release(C_IRtmClient *this_) {
    if (!this_) {
        return -1;
    }
    
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;

    if (wrapper->client) {
        wrapper->client->release();
        wrapper->client = nullptr;
    }
    
    if (wrapper->bridge) {
        delete wrapper->bridge;
        wrapper->bridge = nullptr;
    }
    
    delete wrapper;
    return 0;
}

int agora_rtm_client_login(C_IRtmClient *this_, const char *token, uint64_t *requestId) {
    if (!this_ || !token || !requestId) {
        return -1;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->login(token, *requestId);
    return 0;
}

int agora_rtm_client_logout(C_IRtmClient *this_, uint64_t *requestId) {
    if (!this_ || !requestId) {
        return -1;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->logout(*requestId);
    return 0;
}

C_IRtmStorage *agora_rtm_client_get_storage(C_IRtmClient *this_) {
    if (!this_) {
        return nullptr;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return (C_IRtmStorage *)wrapper->client->getStorage();
}

C_IRtmLock *agora_rtm_client_get_lock(C_IRtmClient *this_) {
    if (!this_) {
        return nullptr;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return (C_IRtmLock *)wrapper->client->getLock();
}

C_IRtmPresence *agora_rtm_client_get_presence(C_IRtmClient *this_) {
    if (!this_) {
        return nullptr;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return (C_IRtmPresence *)wrapper->client->getPresence();
}

C_IRtmHistory *agora_rtm_client_get_history(C_IRtmClient *this_) {
    if (!this_) {
        return nullptr;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return (C_IRtmHistory *)wrapper->client->getHistory();
}

int agora_rtm_client_renew_token(C_IRtmClient *this_, const char *token, uint64_t *requestId) {
    if (!this_ || !token || !requestId) {
        return -1;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->renewToken(token, *requestId);
    return 0;
}

int agora_rtm_client_publish(C_IRtmClient *this_, const char *channelName, const char *message, const size_t length, const struct C_PublishOptions *option, uint64_t *requestId) {
    if (!this_ || !channelName || !message || !option || !requestId) {
        return -1;
    }

    PublishOptions opt;
    opt.channelType = (RTM_CHANNEL_TYPE)option->channelType;
    opt.messageType = (RTM_MESSAGE_TYPE)option->messageType;
    opt.customType = option->customType;
    opt.storeInHistory = option->storeInHistory;

    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->publish(channelName, message, length, opt, *requestId);
    return 0;
}

int agora_rtm_client_subscribe(C_IRtmClient *this_, const char *channelName, const struct C_SubscribeOptions *options, uint64_t *requestId) {
    if (!this_ || !channelName || !options || !requestId) {
        return -1;
    }
    SubscribeOptions opt;
    opt.withMessage = options->withMessage;
    opt.withPresence = options->withPresence;
    opt.withMetadata = options->withMetadata;
    opt.withLock = options->withLock;
    opt.beQuiet = options->beQuiet;
    
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->subscribe(channelName, opt, *requestId);
    return 0;
}

int agora_rtm_client_unsubscribe(C_IRtmClient *this_, const char *channelName, uint64_t *requestId) {
    if (!this_ || !channelName || !requestId) {
        return -1;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    wrapper->client->unsubscribe(channelName, *requestId);
    return 0;
}

C_IStreamChannel *agora_rtm_client_create_stream_channel(C_IRtmClient *this_, const char *channelName, int *errorCode) {
    if (!this_ || !channelName || !errorCode) {
        return nullptr;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return (C_IStreamChannel *)wrapper->client->createStreamChannel(channelName, *errorCode);
}

int agora_rtm_client_set_parameters(C_IRtmClient *this_, const char *parameters) {
    if (!this_ || !parameters) {
        return -1;
    }
    C_IRtmClientWrapper* wrapper = (C_IRtmClientWrapper*)this_;
    return wrapper->client->setParameters(parameters);
}
#pragma endregion C_IRtmClient

C_IRtmClient *agora_rtm_client_create(const struct C_RtmConfig *config, int *errorCode) {
    if (!config || !errorCode) {
        return nullptr;
    }
    
    RtmConfig rtmConfig;
    rtmConfig.appId = config->appId;
    rtmConfig.userId = config->userId;
    rtmConfig.areaCode = (agora::rtm::RTM_AREA_CODE)config->areaCode;
    rtmConfig.protocolType = (agora::rtm::RTM_PROTOCOL_TYPE)config->protocolType;
    rtmConfig.presenceTimeout = config->presenceTimeout;
    rtmConfig.heartbeatInterval = config->heartbeatInterval;
    rtmConfig.context = config->context;
    rtmConfig.useStringUserId = config->useStringUserId;
    rtmConfig.ispPolicyEnabled = config->ispPolicyEnabled;
    rtmConfig.multipath = config->multipath;
    
    rtmConfig.logConfig.filePath = config->logConfig.filePath;
    rtmConfig.logConfig.fileSizeInKB = config->logConfig.fileSizeInKB;
    rtmConfig.logConfig.level = (agora::rtm::RTM_LOG_LEVEL)config->logConfig.level;
    
    rtmConfig.proxyConfig.proxyType = (agora::rtm::RTM_PROXY_TYPE)config->proxyConfig.proxyType;
    rtmConfig.proxyConfig.server = config->proxyConfig.server;
    rtmConfig.proxyConfig.port = config->proxyConfig.port;
    rtmConfig.proxyConfig.account = config->proxyConfig.account;
    rtmConfig.proxyConfig.password = config->proxyConfig.password;
    
    rtmConfig.encryptionConfig.encryptionMode = (agora::rtm::RTM_ENCRYPTION_MODE)config->encryptionConfig.encryptionMode;
    rtmConfig.encryptionConfig.encryptionKey = config->encryptionConfig.encryptionKey;
    memcpy(rtmConfig.encryptionConfig.encryptionSalt, config->encryptionConfig.encryptionSalt, 32);
    
    rtmConfig.privateConfig.serviceType = (agora::rtm::RTM_SERVICE_TYPE)config->privateConfig.serviceType;
    if (config->privateConfig.accessPointHosts) {
        rtmConfig.privateConfig.accessPointHosts = config->privateConfig.accessPointHosts;
    } else {
        rtmConfig.privateConfig.accessPointHosts = nullptr;
    }
    rtmConfig.privateConfig.accessPointHostsCount = config->privateConfig.accessPointHostsCount;

    RtmEventHandlerBridge* bridge = nullptr;
    if (config->eventHandler) {
        bridge = new RtmEventHandlerBridge(config->eventHandler);
        rtmConfig.eventHandler = bridge;
    } else {
        rtmConfig.eventHandler = nullptr;
    }

    IRtmClient* client = createAgoraRtmClient(rtmConfig, *errorCode);
    if (!client) {
        return nullptr;
    }

    C_IRtmClientWrapper* wrapper = new C_IRtmClientWrapper();
    wrapper->client = client;
    wrapper->bridge = bridge;
    
    return (C_IRtmClient*)wrapper;
}

const char *agora_rtm_client_get_error_reason(int errorCode) {
    return getErrorReason(errorCode);
}

const char *agora_rtm_client_get_version() {
    return getVersion();
}

#pragma endregion agora::rtm

#pragma endregion agora
