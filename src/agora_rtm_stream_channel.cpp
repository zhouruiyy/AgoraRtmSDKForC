//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraStreamChannel.h"
#include "agora_rtm_stream_channel.h"

extern "C" {

AGORA_API_C_VOID agora_rtm_stream_channel_join(AGORA_HANDLE agora_stream_channel, const join_channel_options *options, uint64_t *request_id)
{
  if (!agora_stream_channel || !options || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->join(*(const agora::rtm::JoinChannelOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_renew_token(AGORA_HANDLE agora_stream_channel, const char *token, uint64_t *request_id)
{
  if (!agora_stream_channel || !token || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->renewToken(token, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_leave(AGORA_HANDLE agora_stream_channel, uint64_t *request_id)
{
  if (!agora_stream_channel || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->leave(*request_id);
}

AGORA_API_C_LITERAL agora_rtm_stream_channel_get_channel_name(AGORA_HANDLE agora_stream_channel)
{
  if (!agora_stream_channel) {
    return NULL;
  }
  return ((agora::rtm::IStreamChannel *)agora_stream_channel)->getChannelName();
}

AGORA_API_C_VOID agora_rtm_stream_channel_join_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const join_topic_options *options, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !options || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->joinTopic(topic, *(const agora::rtm::JoinTopicOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_publish_topic_message(AGORA_HANDLE agora_stream_channel, const char *topic, const char *message, size_t length, const topic_message_options *option, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !message || !option || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->publishTopicMessage(topic, message, length, *(const agora::rtm::TopicMessageOptions *)option, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_leave_topic(AGORA_HANDLE agora_stream_channel, const char *topic, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->leaveTopic(topic, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_subscribe_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const topic_options *options, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !options || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->subscribeTopic(topic, *(const agora::rtm::TopicOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_unsubscribe_topic(AGORA_HANDLE agora_stream_channel, const char *topic, const topic_options *options, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !options || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->unsubscribeTopic(topic, *(const agora::rtm::TopicOptions *)options, *request_id);
}

AGORA_API_C_VOID agora_rtm_stream_channel_get_subscribed_user_list(AGORA_HANDLE agora_stream_channel, const char *topic, uint64_t *request_id)
{
  if (!agora_stream_channel || !topic || !request_id) {
    return;
  }
  ((agora::rtm::IStreamChannel *)agora_stream_channel)->getSubscribedUserList(topic, *request_id);
}

AGORA_API_C_INT agora_rtm_stream_channel_release(AGORA_HANDLE agora_stream_channel)
{
  if (!agora_stream_channel) {
    return -1;
  }
  return ((agora::rtm::IStreamChannel *)agora_stream_channel)->release();
}

} // extern "C"

