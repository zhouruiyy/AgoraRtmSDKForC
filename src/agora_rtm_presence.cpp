//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraRtmPresence.h"
#include "agora_rtm_presence.h"

extern "C" {

AGORA_API_C_INT agora_rtm_presence_who_now(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const presence_options *options, uint64_t *request_id) {
    if (!agora_rtm_presence || !channel_name || !options || !request_id) {
        return -1;
    }
    
    agora::rtm::PresenceOptions opt;
    opt.includeUserId = options->include_user_id;
    opt.includeState = options->include_state;
    opt.page = options->page;
    
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->whoNow(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, opt, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_where_now(AGORA_HANDLE agora_rtm_presence, const char *user_id, uint64_t *request_id) {
    if (!agora_rtm_presence || !user_id || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->whereNow(user_id, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_set_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const state_item *items, size_t count, uint64_t *request_id) {
    if (!agora_rtm_presence || !channel_name || !items || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->setState(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, (const agora::rtm::StateItem*)items, count, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_remove_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char **keys, size_t count, uint64_t *request_id) {
    if (!agora_rtm_presence || !channel_name || !keys || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->removeState(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, keys, count, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_get_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *user_id, uint64_t *request_id) {
    if (!agora_rtm_presence || !channel_name || !user_id || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->getState(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, user_id, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_get_online_users(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const get_online_users_options *options, uint64_t *request_id) {
    if (!agora_rtm_presence || !channel_name || !options || !request_id) {
        return -1;
    }
    
    agora::rtm::GetOnlineUsersOptions opt;
    opt.includeUserId = options->include_user_id;
    opt.includeState = options->include_state;
    opt.page = options->page;
    
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->getOnlineUsers(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, opt, *request_id);
    return 0;
}

AGORA_API_C_INT agora_rtm_presence_get_user_channels(AGORA_HANDLE agora_rtm_presence, const char *user_id, uint64_t *request_id) {
    if (!agora_rtm_presence || !user_id || !request_id) {
        return -1;
    }
    ((agora::rtm::IRtmPresence *)agora_rtm_presence)->getUserChannels(user_id, *request_id);
    return 0;
}

} // extern "C"

