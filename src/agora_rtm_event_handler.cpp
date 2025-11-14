//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "agora_rtm_event_handler.h"
#include "agora_rtm_client.h"

void CRtmEventHandler::onMessageEvent(const MessageEvent &event)
{
    if (eventHandler_ && eventHandler_->on_message_event != nullptr)
    {
        return eventHandler_->on_message_event(eventHandler_, (const message_event *)&event);
    }
}

void CRtmEventHandler::onPresenceEvent(const PresenceEvent &event)
{
    if (eventHandler_ && eventHandler_->on_presence_event != nullptr)
    {
        return eventHandler_->on_presence_event(eventHandler_, (const presence_event *)&event);
    }
}

void CRtmEventHandler::onTopicEvent(const TopicEvent &event)
{
    if (eventHandler_->on_topic_event != nullptr)
    {
        return eventHandler_->on_topic_event(eventHandler_, (const topic_event *)&event);
    }
}

void CRtmEventHandler::onLockEvent(const LockEvent &event)
{
    if (eventHandler_->on_lock_event != nullptr)
    {
        return eventHandler_->on_lock_event(eventHandler_, (const lock_event *)&event);
    }
}

void CRtmEventHandler::onStorageEvent(const StorageEvent &event)
{
    if (eventHandler_->on_storage_event != nullptr)
    {
        return eventHandler_->on_storage_event(eventHandler_, (const storage_event *)&event);
    }
}

void CRtmEventHandler::onJoinResult(const uint64_t requestId, const char *channelName, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_join_result != nullptr)
    {
        return eventHandler_->on_join_result(eventHandler_, requestId, channelName, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onLeaveResult(const uint64_t requestId, const char *channelName, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_leave_result != nullptr)
    {
        return eventHandler_->on_leave_result(eventHandler_, requestId, channelName, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onJoinTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, const char *meta, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_join_topic_result != nullptr)
    {
        return eventHandler_->on_join_topic_result(eventHandler_, requestId, channelName, userId, topic, meta, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onLeaveTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, const char *meta, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_leave_topic_result != nullptr)
    {
        return eventHandler_->on_leave_topic_result(eventHandler_, requestId, channelName, userId, topic, meta, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onSubscribeTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, agora::rtm::UserList succeedUsers, agora::rtm::UserList failedUsers, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_subscribe_topic_result != nullptr)
    {
        return eventHandler_->on_subscribe_topic_result(eventHandler_, requestId, channelName, userId, topic, *(user_list *)&succeedUsers, *((user_list *)&failedUsers), (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onConnectionStateChanged(const char *channelName, agora::rtm::RTM_CONNECTION_STATE state, agora::rtm::RTM_CONNECTION_CHANGE_REASON reason)
{
    if (eventHandler_->on_connection_state_changed != nullptr)
    {
        return eventHandler_->on_connection_state_changed(eventHandler_, channelName, (RTM_CONNECTION_STATE)(int)state, (RTM_CONNECTION_CHANGE_REASON)(int)reason);
    }
}

void CRtmEventHandler::onTokenPrivilegeWillExpire(const char *channelName)
{
    if (eventHandler_->on_token_privilege_will_expire != nullptr)
    {
        return eventHandler_->on_token_privilege_will_expire(eventHandler_, channelName);
    }
}

void CRtmEventHandler::onSubscribeResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_subscribe_result != nullptr)
    {
        return eventHandler_->on_subscribe_result(eventHandler_, requestId, channelName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onUnsubscribeResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_unsubscribe_result != nullptr)
    {
        return eventHandler_->on_unsubscribe_result(eventHandler_, requestId, channelName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onPublishResult(const uint64_t requestId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_publish_result != nullptr)
    {
        return eventHandler_->on_publish_result(eventHandler_, requestId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onLoginResult(const uint64_t requestId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_login_result != nullptr)
    {
        return eventHandler_->on_login_result(eventHandler_, requestId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onSetChannelMetadataResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_set_channel_metadata_result != nullptr)
    {
        return eventHandler_->on_set_channel_metadata_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onUpdateChannelMetadataResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_update_channel_metadata_result != nullptr)
    {
        return eventHandler_->on_update_channel_metadata_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onRemoveChannelMetadataResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_remove_channel_metadata_result != nullptr)
    {
        return eventHandler_->on_remove_channel_metadata_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetChannelMetadataResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const agora::rtm::Metadata &data, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_channel_metadata_result != nullptr)
    {
        return eventHandler_->on_get_channel_metadata_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, (const metadata *)&data, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onSetUserMetadataResult(const uint64_t requestId, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_set_user_metadata_result != nullptr)
    {
        return eventHandler_->on_set_user_metadata_result(eventHandler_, requestId, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onUpdateUserMetadataResult(const uint64_t requestId, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_update_user_metadata_result != nullptr)
    {
        return eventHandler_->on_update_user_metadata_result(eventHandler_, requestId, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onRemoveUserMetadataResult(const uint64_t requestId, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_remove_user_metadata_result != nullptr)
    {
        return eventHandler_->on_remove_user_metadata_result(eventHandler_, requestId, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetUserMetadataResult(const uint64_t requestId, const char *userId, const agora::rtm::Metadata &data, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_user_metadata_result != nullptr)
    {
        return eventHandler_->on_get_user_metadata_result(eventHandler_, requestId, userId, (const metadata *)&data, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onSubscribeUserMetadataResult(const uint64_t requestId, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_subscribe_user_metadata_result != nullptr)
    {
        return eventHandler_->on_subscribe_user_metadata_result(eventHandler_, requestId, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onSetLockResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const char *lockName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_set_lock_result != nullptr)
    {
        return eventHandler_->on_set_lock_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, lockName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onRemoveLockResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const char *lockName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_remove_lock_result != nullptr)
    {
        return eventHandler_->on_remove_lock_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, lockName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onReleaseLockResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const char *lockName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_release_lock_result != nullptr)
    {
        return eventHandler_->on_release_lock_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, lockName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onAcquireLockResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const char *lockName, agora::rtm::RTM_ERROR_CODE errorCode, const char *errorDetails)
{
    if (eventHandler_->on_acquire_lock_result != nullptr)
    {
        return eventHandler_->on_acquire_lock_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, lockName, (RTM_ERROR_CODE)(int)errorCode, errorDetails);
    }
}

void CRtmEventHandler::onRevokeLockResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const char *lockName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_revoke_lock_result != nullptr)
    {
        return eventHandler_->on_revoke_lock_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, lockName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetLocksResult(const uint64_t requestId, const char *channelName, agora::rtm::RTM_CHANNEL_TYPE channelType, const agora::rtm::LockDetail *lockDetailList, const size_t count, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_locks_result != nullptr)
    {
        return eventHandler_->on_get_locks_result(eventHandler_, requestId, channelName, (RTM_CHANNEL_TYPE)(int)channelType, (const lock_detail *)lockDetailList, count, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onWhoNowResult(const uint64_t requestId, const agora::rtm::UserState *userStateList, const size_t count, const char *nextPage, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_who_now_result != nullptr)
    {
        return eventHandler_->on_who_now_result(eventHandler_, requestId, (const user_state *)userStateList, count, nextPage, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetOnlineUsersResult(const uint64_t requestId, const agora::rtm::UserState *userStateList, const size_t count, const char *nextPage, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_online_users_result != nullptr)
    {
        return eventHandler_->on_get_online_users_result(eventHandler_, requestId, (const user_state *)userStateList, count, nextPage, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onWhereNowResult(const uint64_t requestId, const agora::rtm::ChannelInfo *channels, const size_t count, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_where_now_result != nullptr)
    {
        return eventHandler_->on_where_now_result(eventHandler_, requestId, (const channel_info *)channels, count, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetUserChannelsResult(const uint64_t requestId, const agora::rtm::ChannelInfo *channels, const size_t count, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_user_channels_result != nullptr)
    {
        return eventHandler_->on_get_user_channels_result(eventHandler_, requestId, (const channel_info *)channels, count, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onPresenceSetStateResult(const uint64_t requestId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_presence_set_state_result != nullptr)
    {
        return eventHandler_->on_presence_set_state_result(eventHandler_, requestId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onPresenceRemoveStateResult(const uint64_t requestId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_presence_remove_state_result != nullptr)
    {
        return eventHandler_->on_presence_remove_state_result(eventHandler_, requestId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onPresenceGetStateResult(const uint64_t requestId, const agora::rtm::UserState &state, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_presence_get_state_result != nullptr)
    {
        return eventHandler_->on_presence_get_state_result(eventHandler_, requestId, (const user_state *)&state, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onLinkStateEvent(const LinkStateEvent &event)
{
    if (eventHandler_->on_link_state_event != nullptr)
    {
        return eventHandler_->on_link_state_event(eventHandler_, (const link_state_event *)&event);
    }
}

void CRtmEventHandler::onLogoutResult(const uint64_t requestId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_logout_result != nullptr)
    {
        return eventHandler_->on_logout_result(eventHandler_, requestId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onRenewTokenResult(const uint64_t requestId, agora::rtm::RTM_SERVICE_TYPE serverType, const char *channelName, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_renew_token_result != nullptr)
    {
        return eventHandler_->on_renew_token_result(eventHandler_, requestId, (RTM_SERVICE_TYPE)(int)serverType, channelName, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onPublishTopicMessageResult(const uint64_t requestId, const char *channelName, const char *topic, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_publish_topic_message_result != nullptr)
    {
        return eventHandler_->on_publish_topic_message_result(eventHandler_, requestId, channelName, topic, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onUnsubscribeTopicResult(const uint64_t requestId, const char *channelName, const char *topic, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_unsubscribe_topic_result != nullptr)
    {
        return eventHandler_->on_unsubscribe_topic_result(eventHandler_, requestId, channelName, topic, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetSubscribedUserListResult(const uint64_t requestId, const char *channelName, const char *topic, agora::rtm::UserList users, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_subscribed_user_list_result != nullptr)
    {
        return eventHandler_->on_get_subscribed_user_list_result(eventHandler_, requestId, channelName, topic, *(user_list*)&users, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onGetHistoryMessagesResult(const uint64_t requestId, const agora::rtm::HistoryMessage *messageList, const size_t count, const uint64_t newStart, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_get_history_messages_result != nullptr)
    {
        return eventHandler_->on_get_history_messages_result(eventHandler_, requestId, (const history_message *)messageList, count, newStart, (RTM_ERROR_CODE)(int)errorCode);
    }
}

void CRtmEventHandler::onUnsubscribeUserMetadataResult(const uint64_t requestId, const char *userId, agora::rtm::RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->on_unsubscribe_user_metadata_result != nullptr)
    {
        return eventHandler_->on_unsubscribe_user_metadata_result(eventHandler_, requestId, userId, (RTM_ERROR_CODE)(int)errorCode);
    }
}

