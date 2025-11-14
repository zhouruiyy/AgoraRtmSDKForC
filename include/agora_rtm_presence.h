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
#include <stddef.h>

#ifdef __cplusplus
extern "C"
{
#endif // __cplusplus

/**
 * The IRtmPresence class.
 *
 * This class provides the rtm presence methods that can be invoked by your app.
 */

/**
 * To query who joined this channel
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] options The query option.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_who_now(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const presence_options *options, uint64_t *request_id);

/**
 * To query which channels the user joined
 *
 * @param [in] user_id The id of the user.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_where_now(AGORA_HANDLE agora_rtm_presence, const char *user_id, uint64_t *request_id);

/**
 * Set user state
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] items The states item of user.
 * @param [in] count The count of states item.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_set_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const state_item *items, size_t count, uint64_t *request_id);

/**
 * Delete user state
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] keys The keys of state item.
 * @param [in] count The count of keys.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_remove_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char **keys, size_t count, uint64_t *request_id);

/**
 * Get user state
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] user_id The id of the user.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_get_state(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *user_id, uint64_t *request_id);

/**
 * To query who joined this channel
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] options The query option.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_get_online_users(AGORA_HANDLE agora_rtm_presence, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const get_online_users_options *options, uint64_t *request_id);

/**
 * To query which channels the user joined
 *
 * @param [in] user_id The id of the user.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_presence_get_user_channels(AGORA_HANDLE agora_rtm_presence, const char *user_id, uint64_t *request_id);

#ifdef __cplusplus
}
#endif // __cplusplus
