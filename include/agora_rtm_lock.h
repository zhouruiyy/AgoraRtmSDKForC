//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//
#pragma once

#include "agora_rtm_base.h"
#include "agora_api.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C"
{
#endif // __cplusplus

/**
 * The IRtmLock class.
 *
 * This class provides the rtm lock methods that can be invoked by your app.
 */

/**
 * sets a lock
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] lock_name The name of the lock.
 * @param [in] ttl The lock ttl.
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_set_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint32_t ttl, uint64_t *request_id);

/**
 * gets locks in the channel
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_get_locks(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, uint64_t *request_id);

/**
 * removes a lock
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] lock_name The name of the lock.
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_remove_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint64_t *request_id);

/**
 * acquires a lock
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] lock_name The name of the lock.
 * @param [in] retry Whether to automatically retry when acquires lock failed
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_acquire_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, bool retry, uint64_t *request_id);

/**
 * releases a lock
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] lock_name The name of the lock.
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_release_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, uint64_t *request_id);

/**
 * disables a lock
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] lock_name The name of the lock.
 * @param [in] owner The lock owner.
 * @param [out] request_id The related request id of this operation.
 */
AGORA_API_C_VOID agora_rtm_lock_revoke_lock(AGORA_HANDLE agora_rtm_lock, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, const char *owner, uint64_t *request_id);

#ifdef __cplusplus
}
#endif // __cplusplus
