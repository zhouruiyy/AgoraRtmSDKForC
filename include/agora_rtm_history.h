//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//
#pragma once

#include "agora_api.h"
#include "agora_rtm_base.h"

#ifdef __cplusplus
extern "C"
{
#endif // __cplusplus

// Get History Messages Options
typedef struct _get_history_messages_options {
    int64_t start;
    int64_t end;
    int count;
} get_history_messages_options;

/**
 * Gets history messages in the channel.
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type The type of the channel.
 * @param [in] options The query options.
 * @param [out] request_id The related request id of this operation.
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_history_get_messages(AGORA_HANDLE agora_rtm_history, const char* channel_name, RTM_CHANNEL_TYPE channel_type, const get_history_messages_options* options, uint64_t* request_id);

#ifdef __cplusplus
}
#endif // __cplusplus


