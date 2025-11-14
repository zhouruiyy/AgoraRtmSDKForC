//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraRtmLock.h"
#include "agora_rtm_lock.h"

extern "C" {

AGORA_API_C_VOID agora_rtm_lock_set_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint32_t ttl, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !lock_name || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->setLock(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, lock_name, ttl, *request_id);
}

AGORA_API_C_VOID agora_rtm_lock_get_locks(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->getLocks(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, *request_id);
}

AGORA_API_C_VOID agora_rtm_lock_remove_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !lock_name || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->removeLock(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, lock_name, *request_id);
}

AGORA_API_C_VOID agora_rtm_lock_acquire_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, bool retry, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !lock_name || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->acquireLock(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, lock_name, retry, *request_id);
}

AGORA_API_C_VOID agora_rtm_lock_release_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !lock_name || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->releaseLock(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, lock_name, *request_id);
}

AGORA_API_C_VOID agora_rtm_lock_revoke_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, const char *owner, uint64_t *request_id)
{
    if (!agora_rtm_lock || !channel_name || !lock_name || !owner || !request_id) {
        return;
    }
    ((agora::rtm::IRtmLock *)agora_rtm_lock)->revokeLock(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, lock_name, owner, *request_id);
}

} // extern "C"

