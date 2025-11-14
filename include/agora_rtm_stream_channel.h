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
#include <stdbool.h>

#ifdef __cplusplus
extern "C"
{
#endif // __cplusplus

/**
 * The qos of rtm message.
 */
typedef enum _RTM_MESSAGE_QOS
{
  /**
   * Will not ensure that messages arrive in order.
   */
  RTM_MESSAGE_QOS_UNORDERED = 0,
  /**
   * Will ensure that messages arrive in order.
   */
  RTM_MESSAGE_QOS_ORDERED = 1,
} RTM_MESSAGE_QOS;

/**
 * The priority of rtm message.
 */
typedef enum _RTM_MESSAGE_PRIORITY
{
  /**
   * The highest priority
   */
  RTM_MESSAGE_PRIORITY_HIGHEST = 0,
  /**
   * The high priority
   */
  RTM_MESSAGE_PRIORITY_HIGH = 1,
  /**
   * The normal priority (Default)
   */
  RTM_MESSAGE_PRIORITY_NORMAL = 4,
  /**
   * The low priority
   */
  RTM_MESSAGE_PRIORITY_LOW = 8,
} RTM_MESSAGE_PRIORITY;

/**
 * Join channel options.
 */
typedef struct _join_channel_options
{
  /**
   * Token used to join channel.
   */
  const char *token;
  /**
   * Whether to subscribe channel metadata information
   */
  bool with_metadata;
  /**
   * Whether to subscribe channel with user presence
   */
  bool with_presence;
  /**
   * Whether to subscribe channel with lock
   */
  bool with_lock;
  /**
   * Whether to join channel in quiet mode
   */
  bool be_quiet;
} join_channel_options;

/**
 * Join topic options.
 */
typedef struct _join_topic_options
{
  /**
   * The qos of rtm message.
   */
  RTM_MESSAGE_QOS qos;

  /**
   * The priority of rtm message.
   */
  RTM_MESSAGE_PRIORITY priority;

  /**
   * The metaData of topic.
   */
  const char *meta;

  /**
   * The rtm data will sync with media
   */
  bool sync_with_media;
} join_topic_options;

/**
 * Topic options.
 */
typedef struct _topic_options
{
  /**
   * The list of users to subscribe.
   */
  const char **users;
  /**
   * The number of users.
   */
  size_t user_count;
} topic_options;

/**
 * The IStreamChannel class.
 *
 * This class provides the stream channel methods that can be invoked by your app.
 */

/**
 * Join the channel.
 *
 * @param [in] options join channel options.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_join(AGORA_HANDLE agora_stream_channel, const join_channel_options *options, uint64_t *request_id);

/**
 * Renews the token. Once a token is enabled and used, it expires after a certain period of time.
 * You should generate a new token on your server, call this method to renew it.
 *
 * @param [in] token Token used renew.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_renew_token(AGORA_HANDLE agora_stream_channel, const char *token, uint64_t *request_id);

/**
 * Leave the channel.
 *
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_leave(AGORA_HANDLE agora_stream_channel, uint64_t *request_id);

/**
 * Return the channel name of this stream channel.
 *
 * @return The channel name.
 */
AGORA_API_C_LITERAL agora_rtm_stream_channel_get_channel_name(AGORA_HANDLE agora_stream_channel);

/**
 * Join a topic.
 *
 * @param [in] topic The name of the topic.
 * @param [in] options The options of the topic.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_join_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const join_topic_options *options, uint64_t *request_id);

/**
 * Publish a message in the topic.
 *
 * @param [in] topic The name of the topic.
 * @param [in] message The content of the message.
 * @param [in] length The length of the message.
 * @param [in] option The option of the message.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_publish_topic_message(AGORA_HANDLE agora_stream_channel, const char *topic, const char *message, size_t length, const topic_message_options *option, uint64_t *request_id);

/**
 * Leave the topic.
 *
 * @param [in] topic The name of the topic.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_leave_topic(AGORA_HANDLE agora_stream_channel, const char *topic, uint64_t *request_id);

/**
 * Subscribe a topic.
 *
 * @param [in] topic The name of the topic.
 * @param [in] options The options of subscribe the topic.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_subscribe_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const topic_options *options, uint64_t *request_id);

/**
 * Unsubscribe a topic.
 *
 * @param [in] topic The name of the topic.
 * @param [in] options The options of unsubscribe the topic.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_unsubscribe_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const topic_options *options, uint64_t *request_id);

/**
 * Get subscribed user list
 *
 * @param [in] topic The name of the topic.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_stream_channel_get_subscribed_user_list(AGORA_HANDLE agora_stream_channel, const char *topic, uint64_t *request_id);

/**
 * Release the stream channel instance.
 *
 * @return
 * - 0: Success.
 * - < 0: Failure.
 */
AGORA_API_C_INT agora_rtm_stream_channel_release(AGORA_HANDLE agora_stream_channel);

#ifdef __cplusplus
}
#endif // __cplusplus
