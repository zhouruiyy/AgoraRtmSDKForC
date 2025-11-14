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
 * Metadata options.
 */
typedef struct _metadata_options
{
  /**
   * Indicates whether or not to notify server update the modify timestamp of metadata
   */
  bool record_ts;
  /**
   * Indicates whether or not to notify server update the modify user id of metadata
   */
  bool record_user_id;
} metadata_options;

typedef struct _metadata_item
{
  /**
   * The key of the metadata item.
   */
  const char *key;
  /**
   * The value of the metadata item.
   */
  const char *value;
  /**
   * The User ID of the user who makes the latest update to the metadata item.
   */
  const char *author_user_id;
  /**
   * The revision of the metadata item.
   */
  int64_t revision;
  /**
   * The Timestamp when the metadata item was last updated.
   */
  int64_t update_ts;
} metadata_item;

typedef struct _metadata
{
  /**
   * the major revision of metadata.
   */
  int64_t major_revision;
  /**
   * The metadata item array.
   */
  metadata_item *items;
  /**
   * The items count.
   */
  size_t item_count;
} metadata;

/**
 * Set the metadata of a specified channel.
 *
 * @param [in] channel_name The name of the channel.
 * @param [in] channel_type Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [in] lock_name The name of the lock for operate channel metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_set_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id);
/**
 * Update the metadata of a specified channel.
 *
 * @param [in] channel_name The channel Name of the specified channel.
 * @param [in] channel_type Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [in] lock_name The name of the lock for operate channel metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_update_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                        const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id);
/**
 * Remove the metadata of a specified channel.
 *
 * @param [in] channel_name The channel Name of the specified channel.
 * @param [in] channel_type Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [in] lock_name The name of the lock for operate channel metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_remove_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                        const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id);
/**
 * Get the metadata of a specified channel.
 *
 * @param [in] channel_name The channel Name of the specified channel.
 * @param [in] channel_type Which channel type, RTM_CHANNEL_TYPE_STREAM or RTM_CHANNEL_TYPE_MESSAGE.
 * @param request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_get_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *channel_name, RTM_CHANNEL_TYPE channel_type, uint64_t *request_id);

/**
 * Set the metadata of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_set_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                  const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id);
/**
 * Update the metadata of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_update_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id);
/**
 * Remove the metadata of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [in] data Metadata data.
 * @param [in] options The options of operate metadata.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_remove_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id);
/**
 * Get the metadata of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_get_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id);

/**
 * Subscribe the metadata update event of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_subscribe_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id);
/**
 * unsubscribe the metadata update event of a specified user.
 *
 * @param [in] user_id The user ID of the specified user.
 * @param [out] request_id The unique ID of this request.
 */
AGORA_API_C_VOID agora_rtm_storage_unsubscribe_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id);

#ifdef __cplusplus
}
#endif // __cplusplus
