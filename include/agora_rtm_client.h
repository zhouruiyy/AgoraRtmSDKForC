//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//
#pragma once

#include "agora_api.h"
#include "agora_rtm_base.h"
#include "agora_rtm_storage.h"
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

typedef struct _message_event message_event;
typedef struct _presence_event presence_event;
typedef struct _topic_event topic_event;
typedef struct _lock_event lock_event;
typedef struct _storage_event storage_event;
typedef struct _link_state_event link_state_event;

/**
  * The IRtmEventHandler class.
  *
  * The SDK uses this class to send callback event notifications to the app, and the app inherits
  * the methods in this class to retrieve these event notifications.
  *
  * All methods in this class have their default (empty)  implementations, and the app can inherit
  * only some of the required events instead of all. In the callback methods, the app should avoid
  * time-consuming tasks or calling blocking APIs, otherwise the SDK may not work properly.
  */

/**
  * RTM Event Handler structure
  */
typedef struct _rtm_event_handler {
  void (*on_message_event)(AGORA_HANDLE agora_rtm_event_handler, const message_event *event);
  void (*on_presence_event)(AGORA_HANDLE agora_rtm_event_handler, const presence_event *event); 
  void (*on_topic_event)(AGORA_HANDLE agora_rtm_event_handler, const topic_event *event);
  void (*on_lock_event)(AGORA_HANDLE agora_rtm_event_handler, const lock_event *event);
  void (*on_storage_event)(AGORA_HANDLE agora_rtm_event_handler, const storage_event *event);
  void (*on_join_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_leave_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_join_topic_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *user_id, const char *topic, const char *meta, RTM_ERROR_CODE error_code);
  void (*on_leave_topic_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *user_id, const char *topic, const char *meta, RTM_ERROR_CODE error_code);
  void (*on_subscribe_topic_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *user_id, const char *topic, user_list succeed_users, user_list failed_users, RTM_ERROR_CODE error_code);
  void (*on_connection_state_changed)(AGORA_HANDLE agora_rtm_event_handler, const char *channel_name, RTM_CONNECTION_STATE state, RTM_CONNECTION_CHANGE_REASON reason);
  void (*on_token_privilege_will_expire)(AGORA_HANDLE agora_rtm_event_handler, const char *channel_name);
  void (*on_subscribe_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_ERROR_CODE error_code);
  void (*on_unsubscribe_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_ERROR_CODE error_code);
  void (*on_publish_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_ERROR_CODE error_code);
  void (*on_login_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_ERROR_CODE error_code);
  void (*on_set_channel_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, RTM_ERROR_CODE error_code);
  void (*on_update_channel_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, RTM_ERROR_CODE error_code);
  void (*on_remove_channel_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, RTM_ERROR_CODE error_code);
  void (*on_get_channel_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, RTM_ERROR_CODE error_code);
  void (*on_set_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_update_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_remove_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_get_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, const metadata *data, RTM_ERROR_CODE error_code);
  void (*on_subscribe_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, RTM_ERROR_CODE error_code);
  void (*on_set_lock_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, RTM_ERROR_CODE error_code);
  void (*on_remove_lock_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, RTM_ERROR_CODE error_code);
  void (*on_release_lock_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, RTM_ERROR_CODE error_code);
  void (*on_acquire_lock_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, RTM_ERROR_CODE error_code, const char *error_details);
  void (*on_revoke_lock_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const char *lock_name, RTM_ERROR_CODE error_code);
  void (*on_get_locks_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, RTM_CHANNEL_TYPE channel_type, const lock_detail *lock_detail_list, const size_t count, RTM_ERROR_CODE error_code);
  void (*on_who_now_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const user_state *user_state_list, const size_t count, const char *next_page, RTM_ERROR_CODE error_code);
  void (*on_get_online_users_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const user_state *user_state_list, const size_t count, const char *next_page, RTM_ERROR_CODE error_code);
  void (*on_where_now_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const channel_info *channels, const size_t count, RTM_ERROR_CODE error_code);
  void (*on_get_user_channels_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const channel_info *channels, const size_t count, RTM_ERROR_CODE error_code);
  void (*on_presence_set_state_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_ERROR_CODE error_code);
  void (*on_presence_remove_state_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_ERROR_CODE error_code);
  void (*on_presence_get_state_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const user_state *state, RTM_ERROR_CODE error_code);
  void (*on_link_state_event)(AGORA_HANDLE agora_rtm_event_handler, const link_state_event *event);
  void (*on_get_history_messages_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const history_message *message_list, const size_t count, const uint64_t new_start, RTM_ERROR_CODE error_code);
  void (*on_logout_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_ERROR_CODE error_code);
  void (*on_renew_token_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, RTM_SERVICE_TYPE server_type, const char *channel_name, RTM_ERROR_CODE error_code);
  void (*on_publish_topic_message_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *topic, RTM_ERROR_CODE error_code);
  void (*on_unsubscribe_topic_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *topic, RTM_ERROR_CODE error_code);
  void (*on_get_subscribed_user_list_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *channel_name, const char *topic, user_list users, RTM_ERROR_CODE error_code);
  void (*on_unsubscribe_user_metadata_result)(AGORA_HANDLE agora_rtm_event_handler, const uint64_t request_id, const char *user_id, RTM_ERROR_CODE error_code);

  void *user_data;
} rtm_event_handler;

/**
  * Create a new RTM Event Handler instance
  *
  * @param user_data User data to be passed to callbacks
  * @return Pointer to the created event handler, or NULL on failure
  */

/**
  * Delete an RTM Event Handler instance
  *
  * @param this_ Pointer to the event handler to delete
  */


/**
  *  Configurations for RTM Client.
  */
typedef struct _rtm_config
{
  /**
    * The App ID of your project.
    */
  const char *app_id;

  /**
    * The ID of the user.
    */
  const char *user_id;

  /**
    * The region for connection. This advanced feature applies to scenarios that
    * have regional restrictions.
    *
    * For the regions that Agora supports, see #AREA_CODE.
    *
    * After specifying the region, the SDK connects to the Agora servers within
    * that region.
    */
  RTM_AREA_CODE area_code;

  /**
    * The protocol used for connecting to the Agora RTM service.
    */
  RTM_PROTOCOL_TYPE protocol_type;

  /**
    * Presence timeout in seconds, specify the timeout value when you lost connection between sdk
    * and rtm service.
    */
  uint32_t presence_timeout;

  /**
    * Heartbeat interval in seconds, specify the interval value of sending heartbeat between sdk
    * and rtm service.
    */
  uint32_t heartbeat_interval;

  /**
    * - For Android, it is the context of Activity or Application.
    * - For Windows, it is the window handle of app. Once set, this parameter enables you to plug
    * or unplug the video devices while they are powered.
    */
  void *context;

  /**
    * Whether to use String user IDs, if you are using RTC products with Int user IDs,
    * set this value as 'false'. Otherwise errors might occur.
    */
  bool use_string_user_id;

  /**
    * Whether to enable multipath, introduced from 2.2.0, for now , only effect on stream channel.
    */
  bool multipath;

  /**
    * iot devices may be restricted by isp, need to enable this feature to connect to server by domain.
    * -true: connect to servers restricted by isp
    * -false: (Default) connect to servers with no limit
    */
  bool isp_policy_enabled;

  /**
    * The callbacks handler
    */
  rtm_event_handler *event_handler;

  /**
    * The config for customer set log path, log size and log level.
    */
  rtm_log_config log_config;

  /**
    * The config for proxy setting
    */
  rtm_proxy_config proxy_config;

  /**
    * The config for encryption setting
    */
  rtm_encryption_config encryption_config;

  /**
    * The config for private setting
    */
  rtm_private_config private_config;
} rtm_config;

typedef struct _link_state_event
{
  /**
    * The current link state
    */
  RTM_LINK_STATE current_state;
  /**
    * The previous link state
    */
  RTM_LINK_STATE previous_state;
  /**
    * The service type
    */
  RTM_SERVICE_TYPE service_type;
  /**
    * The operation which trigger this event
    */
  RTM_LINK_OPERATION operation;
  /**
    * The reason code of this state change event
    */
  RTM_LINK_STATE_CHANGE_REASON reason_code;
  /**
    * The reason of this state change event
    */
  const char *reason;
  /**
    * The affected channels
    */
  const char **affected_channels;
  /**
    * The affected channel count
    */
  size_t affected_channel_count;
  /**
    * The unrestored channels
    */
  const char **unrestored_channels;
  /**
    * The unrestored channel count
    */
  size_t unrestored_channel_count;
  /**
    * Is resumed from disconnected state
    */
  bool is_resumed;
  /**
    * RTM server UTC time
    */
  uint64_t timestamp;
} link_state_event;

typedef struct _message_event
{
  /**
    * Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE
    */
  RTM_CHANNEL_TYPE channel_type;
  /**
    * Message type
    */
  RTM_MESSAGE_TYPE message_type;
  /**
    * The channel which the message was published
    */
  const char *channel_name;
  /**
    * If the channel_type is RTM_CHANNEL_TYPE_STREAM, which topic the message came from. only for RTM_CHANNEL_TYPE_STREAM
    */
  const char *channel_topic;
  /**
    * The payload
    */
  const char *message;
  /**
    * The payload length
    */
  size_t message_length;
  /**
    * The publisher
    */
  const char *publisher;
  /**
    * The custom type of the message
    */
  const char *customType;
} message_event;

typedef struct _interval_info
{
  /**
    * Joined users during this interval
    */
  user_list join_user_list;
  /**
    * Left users during this interval
    */
  user_list leave_user_list;
  /**
    * Timeout users during this interval
    */
  user_list timeout_user_list;
  /**
    * The user state changed during this interval
    */
  user_state *user_state_list;
  /**
    * The user count
    */
  size_t user_state_count;
} interval_info;

typedef struct _snapshot_info
{
  /**
    * The user state in this snapshot event
    */
  user_state *user_state_list;
  /**
    * The user count
    */
  size_t userCount;
} snapshot_info;

typedef struct _presence_event
{
  /**
    * Indicate presence event type
    */
  RTM_PRESENCE_EVENT_TYPE type;
  /**
    * Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE
    */
  RTM_CHANNEL_TYPE channel_type;
  /**
    * The channel which the presence event was triggered
    */
  const char *channel_name;
  /**
    * The user who triggered this event.
    */
  const char *publisher;
  /**
    * The user states
    */
  const state_item *state_items;
  /**
    * The states count
    */
  size_t state_item_count;
  /**
    * Only valid when in interval mode
    */
  interval_info interval;
  /**
    * Only valid when receive snapshot event
    */
  snapshot_info snapshot;
} presence_event;

typedef struct _topic_event
{
  /**
    * Indicate topic event type
    */
  RTM_TOPIC_EVENT_TYPE type;
  /**
    * The channel which the topic event was triggered
    */
  const char *channel_name;
  /**
    * The user who triggered this event.
    */
  const char *publisher;
  /**
    * Topic information array.
    */
  const topic_info *topic_infos;
  /**
    * The count of topic_infos.
    */
  size_t topic_info_count;
} topic_event;

typedef struct _lock_event
{
  /**
    * Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE
    */
  RTM_CHANNEL_TYPE channel_type;
  /**
    * Lock event type, indicate lock states
    */
  RTM_LOCK_EVENT_TYPE event_type;
  /**
    * The channel which the lock event was triggered
    */
  const char *channel_name;
  /**
    * The detail information of locks
    */
  const lock_detail *lock_detail_list;
  /**
    * The count of locks
    */
  size_t count;
} lock_event;

typedef struct _storage_event
{
  /**
    * Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE
    */
  RTM_CHANNEL_TYPE channel_type;
  /**
    * Storage type, RTM_STORAGE_TYPE_USER or RTM_STORAGE_TYPE_CHANNEL
    */
  RTM_STORAGE_TYPE storage_type;
  /**
    * Indicate storage event type
    */
  RTM_STORAGE_EVENT_TYPE event_type;
  /**
    * The target name of user or channel, depends on the RTM_STORAGE_TYPE
    */
  const char *target;
  /**
    * The metadata information
    */
  metadata *data;
} storage_event;

/**
  * The IRtmClient class.
  *
  * This class provides the main methods that can be invoked by your app.
  *
  * IRtmClient is the basic interface class of the Agora RTM SDK.
  * Creating an IRtmClient object and then calling the methods of
  * this object enables you to use Agora RTM SDK's functionality.
  */
#pragma region agora_rtm_client

/**
  * Release the rtm client instance.
  *
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_release(AGORA_HANDLE agora_rtm_client);

/**
  * Login the Agora RTM service.
  *
  * @param [in] token Token used to login RTM service.
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_login(AGORA_HANDLE agora_rtm_client, const char *token, uint64_t *request_id);

/**
  * Logout the Agora RTM service.
  *
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_logout(AGORA_HANDLE agora_rtm_client, uint64_t *request_id);

/**
  * Get the storage instance.
  *
  * @return
  * - return NULL if error occurred
  */
AGORA_API_C_HDL agora_rtm_client_get_storage(AGORA_HANDLE agora_rtm_client);

/**
  * Get the lock instance.
  *
  * @return
  * - return NULL if error occurred
  */
AGORA_API_C_HDL agora_rtm_client_get_lock(AGORA_HANDLE agora_rtm_client);

/**
  * Get the presence instance.
  *
  * @return
  * - return NULL if error occurred
  */
AGORA_API_C_HDL agora_rtm_client_get_presence(AGORA_HANDLE agora_rtm_client);

/**
  * Get the history instance.
  *
  * @return
  * - return NULL if error occurred
  */
AGORA_API_C_HDL agora_rtm_client_get_history(AGORA_HANDLE agora_rtm_client);

/**
  * Renews the token.
  *
  * @param [in] token Token used renew.
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_renew_token(AGORA_HANDLE agora_rtm_client, const char *token, uint64_t *request_id);

/**
  * Publish a message in the channel.
  *
  * @param [in] channel_name The name of the channel.
  * @param [in] message The content of the message.
  * @param [in] length The length of the message.
  * @param [in] option The option of the message.
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_publish(AGORA_HANDLE agora_rtm_client, const char *channel_name, const char *message, const size_t length, const publish_options *option, uint64_t *request_id);

/**
  * Subscribe a channel.
  *
  * @param [in] channel_name The name of the channel.
  * @param [in] options The options of subscribe the channel.
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_subscribe(AGORA_HANDLE agora_rtm_client, const char *channel_name, const subscribe_options *options, uint64_t *request_id);

/**
  * Unsubscribe a channel.
  *
  * @param [in] channel_name The name of the channel.
  * @param [out] request_id The related request id of this operation.
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_unsubscribe(AGORA_HANDLE agora_rtm_client, const char *channel_name, uint64_t *request_id);

/**
  * Create a stream channel instance.
  *
  * @param [in] channel_name The Name of the channel.
  * @param [out] error_code The error code.
  * @return
  * - return NULL if error occurred
  */
AGORA_API_C_HDL agora_rtm_client_create_stream_channel(AGORA_HANDLE agora_rtm_client, const char *channel_name, int *error_code);

/**
  * Set parameters of the sdk or engine
  *
  * @param [in] parameters The parameters in json format
  * @return
  * - 0: Success.
  * - < 0: Failure.
  */
AGORA_API_C_INT agora_rtm_client_set_parameters(AGORA_HANDLE agora_rtm_client, const char *parameters);
#pragma endregion agora_rtm_client

/**
  * Creates the rtm client object and returns the pointer.
  *
  * @param [in] config The configuration of the rtm client.
  * @param [out] error_code The error code.
  * @return Pointer of the rtm client object.
  */
AGORA_API_C_HDL agora_rtm_client_create(const rtm_config *config, int *error_code);

/**
  * Convert error code to error string
  *
  * @param [in] error_code Received error code
  * @return The error reason
  */
AGORA_API_C_LITERAL agora_rtm_client_get_error_reason(int error_code);

/**
  * Get the version info of the Agora RTM SDK.
  *
  * @return The version info of the Agora RTM SDK.
  */
AGORA_API_C_LITERAL agora_rtm_client_get_version();

#ifdef __cplusplus
}
#endif // __cplusplus