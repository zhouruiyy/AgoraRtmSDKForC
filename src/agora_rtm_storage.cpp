//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraRtmStorage.h"
#include "agora_rtm_storage.h"

extern "C" {

AGORA_API_C_VOID agora_rtm_storage_set_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id)
{
  if (!agora_rtm_storage || !channel_name || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->setChannelMetadata(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, lock_name, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_update_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                        const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id)
{
  if (!agora_rtm_storage || !channel_name || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->updateChannelMetadata(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, lock_name, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_remove_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                        const char *channel_name, RTM_CHANNEL_TYPE channel_type, const metadata *data, const metadata_options *options, const char *lock_name, uint64_t *request_id)
{
  if (!agora_rtm_storage || !channel_name || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->removeChannelMetadata(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, lock_name, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_get_channel_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *channel_name, RTM_CHANNEL_TYPE channel_type, uint64_t *request_id)
{
  if (!agora_rtm_storage || !channel_name || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->getChannelMetadata(channel_name, (agora::rtm::RTM_CHANNEL_TYPE)channel_type, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_set_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                  const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->setUserMetadata(user_id, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_update_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->updateUserMetadata(user_id, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_remove_user_metadata(AGORA_HANDLE agora_rtm_storage,
                                     const char *user_id, const metadata *data, const metadata_options *options, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !data || !options || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->removeUserMetadata(user_id, *(const agora::rtm::Metadata *)data, *(const agora::rtm::MetadataOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_get_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->getUserMetadata(user_id, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_subscribe_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->subscribeUserMetadata(user_id, *request_id);
}

AGORA_API_C_VOID agora_rtm_storage_unsubscribe_user_metadata(AGORA_HANDLE agora_rtm_storage, const char *user_id, uint64_t *request_id)
{
  if (!agora_rtm_storage || !user_id || !request_id) {
    return;
  }
  ((agora::rtm::IRtmStorage *)agora_rtm_storage)->unsubscribeUserMetadata(user_id, *request_id);
}

} // extern "C"

