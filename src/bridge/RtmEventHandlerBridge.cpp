#include "bridge/RtmEventHandlerBridge.hh"

void RtmEventHandlerBridge::onMessageEvent(const MessageEvent &event)
{
    if (eventHandler_ && eventHandler_->onMessageEvent != nullptr)
    {
        return eventHandler_->onMessageEvent(eventHandler_, (const C_MessageEvent *)&event);
    }
}

void RtmEventHandlerBridge::onPresenceEvent(const PresenceEvent &event)
{
    if (eventHandler_ && eventHandler_->onPresenceEvent != nullptr)
    {
        return eventHandler_->onPresenceEvent(eventHandler_, (const C_PresenceEvent *)&event);
    }
}

void RtmEventHandlerBridge::onTopicEvent(const TopicEvent &event)
{
    if (eventHandler_->onTopicEvent != nullptr)
    {
        return eventHandler_->onTopicEvent(eventHandler_, (const C_TopicEvent *)&event);
    }
}

void RtmEventHandlerBridge::onLockEvent(const LockEvent &event)
{
    if (eventHandler_->onLockEvent != nullptr)
    {
        return eventHandler_->onLockEvent(eventHandler_, (const C_LockEvent *)&event);
    }
}

void RtmEventHandlerBridge::onStorageEvent(const StorageEvent &event)
{
    if (eventHandler_->onStorageEvent != nullptr)
    {
        return eventHandler_->onStorageEvent(eventHandler_, (const C_StorageEvent *)&event);
    }
}

void RtmEventHandlerBridge::onJoinResult(const uint64_t requestId, const char *channelName, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onJoinResult != nullptr)
    {
        return eventHandler_->onJoinResult(eventHandler_, requestId, channelName, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onLeaveResult(const uint64_t requestId, const char *channelName, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onLeaveResult != nullptr)
    {
        return eventHandler_->onLeaveResult(eventHandler_, requestId, channelName, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onJoinTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, const char *meta, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onJoinTopicResult != nullptr)
    {
        return eventHandler_->onJoinTopicResult(eventHandler_, requestId, channelName, userId, topic, meta, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onLeaveTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, const char *meta, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onLeaveTopicResult != nullptr)
    {
        return eventHandler_->onLeaveTopicResult(eventHandler_, requestId, channelName, userId, topic, meta, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onSubscribeTopicResult(const uint64_t requestId, const char *channelName, const char *userId, const char *topic, UserList succeedUsers, UserList failedUsers, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSubscribeTopicResult != nullptr)
    {
        return eventHandler_->onSubscribeTopicResult(eventHandler_, requestId, channelName, userId, topic, *(C_UserList *)&succeedUsers, *((C_UserList *)&failedUsers), (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onConnectionStateChanged(const char *channelName, RTM_CONNECTION_STATE state, RTM_CONNECTION_CHANGE_REASON reason)
{
    if (eventHandler_->onConnectionStateChanged != nullptr)
    {
        return eventHandler_->onConnectionStateChanged(eventHandler_, channelName, (C_RTM_CONNECTION_STATE)state, (C_RTM_CONNECTION_CHANGE_REASON)reason);
    }
}

void RtmEventHandlerBridge::onTokenPrivilegeWillExpire(const char *channelName)
{
    if (eventHandler_->onTokenPrivilegeWillExpire != nullptr)
    {
        return eventHandler_->onTokenPrivilegeWillExpire(eventHandler_, channelName);
    }
}

void RtmEventHandlerBridge::onSubscribeResult(const uint64_t requestId, const char *channelName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSubscribeResult != nullptr)
    {
        return eventHandler_->onSubscribeResult(eventHandler_, requestId, channelName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onUnsubscribeResult(const uint64_t requestId, const char *channelName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onUnsubscribeResult != nullptr)
    {
        return eventHandler_->onUnsubscribeResult(eventHandler_, requestId, channelName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onPublishResult(const uint64_t requestId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onPublishResult != nullptr)
    {
        return eventHandler_->onPublishResult(eventHandler_, requestId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onLoginResult(const uint64_t requestId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onLoginResult != nullptr)
    {
        return eventHandler_->onLoginResult(eventHandler_, requestId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onSetChannelMetadataResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSetChannelMetadataResult != nullptr)
    {
        return eventHandler_->onSetChannelMetadataResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onUpdateChannelMetadataResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onUpdateChannelMetadataResult != nullptr)
    {
        return eventHandler_->onUpdateChannelMetadataResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onRemoveChannelMetadataResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onRemoveChannelMetadataResult != nullptr)
    {
        return eventHandler_->onRemoveChannelMetadataResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetChannelMetadataResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const Metadata &data, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetChannelMetadataResult != nullptr)
    {
        return eventHandler_->onGetChannelMetadataResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, (const C_Metadata *)&data, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onSetUserMetadataResult(const uint64_t requestId, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSetUserMetadataResult != nullptr)
    {
        return eventHandler_->onSetUserMetadataResult(eventHandler_, requestId, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onUpdateUserMetadataResult(const uint64_t requestId, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onUpdateUserMetadataResult != nullptr)
    {
        return eventHandler_->onUpdateUserMetadataResult(eventHandler_, requestId, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onRemoveUserMetadataResult(const uint64_t requestId, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onRemoveUserMetadataResult != nullptr)
    {
        return eventHandler_->onRemoveUserMetadataResult(eventHandler_, requestId, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetUserMetadataResult(const uint64_t requestId, const char *userId, const Metadata &data, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetUserMetadataResult != nullptr)
    {
        return eventHandler_->onGetUserMetadataResult(eventHandler_, requestId, userId, (const C_Metadata *)&data, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onSubscribeUserMetadataResult(const uint64_t requestId, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSubscribeUserMetadataResult != nullptr)
    {
        return eventHandler_->onSubscribeUserMetadataResult(eventHandler_, requestId, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onSetLockResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const char *lockName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onSetLockResult != nullptr)
    {
        return eventHandler_->onSetLockResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, lockName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onRemoveLockResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const char *lockName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onRemoveLockResult != nullptr)
    {
        return eventHandler_->onRemoveLockResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, lockName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onReleaseLockResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const char *lockName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onReleaseLockResult != nullptr)
    {
        return eventHandler_->onReleaseLockResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, lockName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onAcquireLockResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const char *lockName, RTM_ERROR_CODE errorCode, const char *errorDetails)
{
    if (eventHandler_->onAcquireLockResult != nullptr)
    {
        return eventHandler_->onAcquireLockResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, lockName, (C_RTM_ERROR_CODE)errorCode, errorDetails);
    }
}

void RtmEventHandlerBridge::onRevokeLockResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const char *lockName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onRevokeLockResult != nullptr)
    {
        return eventHandler_->onRevokeLockResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, lockName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetLocksResult(const uint64_t requestId, const char *channelName, RTM_CHANNEL_TYPE channelType, const LockDetail *lockDetailList, const size_t count, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetLocksResult != nullptr)
    {
        return eventHandler_->onGetLocksResult(eventHandler_, requestId, channelName, (C_RTM_CHANNEL_TYPE)channelType, (const C_LockDetail *)lockDetailList, count, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onWhoNowResult(const uint64_t requestId, const UserState *userStateList, const size_t count, const char *nextPage, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onWhoNowResult != nullptr)
    {
        return eventHandler_->onWhoNowResult(eventHandler_, requestId, (const C_UserState *)userStateList, count, nextPage, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetOnlineUsersResult(const uint64_t requestId, const UserState *userStateList, const size_t count, const char *nextPage, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetOnlineUsersResult != nullptr)
    {
        return eventHandler_->onGetOnlineUsersResult(eventHandler_, requestId, (const C_UserState *)userStateList, count, nextPage, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onWhereNowResult(const uint64_t requestId, const ChannelInfo *channels, const size_t count, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onWhereNowResult != nullptr)
    {
        return eventHandler_->onWhereNowResult(eventHandler_, requestId, (const C_ChannelInfo *)channels, count, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetUserChannelsResult(const uint64_t requestId, const ChannelInfo *channels, const size_t count, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetUserChannelsResult != nullptr)
    {
        return eventHandler_->onGetUserChannelsResult(eventHandler_, requestId, (const C_ChannelInfo *)channels, count, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onPresenceSetStateResult(const uint64_t requestId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onPresenceSetStateResult != nullptr)
    {
        return eventHandler_->onPresenceSetStateResult(eventHandler_, requestId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onPresenceRemoveStateResult(const uint64_t requestId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onPresenceRemoveStateResult != nullptr)
    {
        return eventHandler_->onPresenceRemoveStateResult(eventHandler_, requestId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onPresenceGetStateResult(const uint64_t requestId, const UserState &state, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onPresenceGetStateResult != nullptr)
    {
        return eventHandler_->onPresenceGetStateResult(eventHandler_, requestId, (const C_UserState *)&state, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onLinkStateEvent(const LinkStateEvent &event)
{
    if (eventHandler_->onLinkStateEvent != nullptr)
    {
        return eventHandler_->onLinkStateEvent(eventHandler_, (const C_LinkStateEvent *)&event);
    }
}

void RtmEventHandlerBridge::onLogoutResult(const uint64_t requestId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onLogoutResult != nullptr)
    {
        return eventHandler_->onLogoutResult(eventHandler_, requestId, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onRenewTokenResult(const uint64_t requestId, RTM_SERVICE_TYPE serverType, const char *channelName, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onRenewTokenResult != nullptr)
    {
        return eventHandler_->onRenewTokenResult(eventHandler_, requestId, (C_RTM_SERVICE_TYPE)serverType, channelName, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onPublishTopicMessageResult(const uint64_t requestId, const char *channelName, const char *topic, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onPublishTopicMessageResult != nullptr)
    {
        return eventHandler_->onPublishTopicMessageResult(eventHandler_, requestId, channelName, topic, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onUnsubscribeTopicResult(const uint64_t requestId, const char *channelName, const char *topic, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onUnsubscribeTopicResult != nullptr)
    {
        return eventHandler_->onUnsubscribeTopicResult(eventHandler_, requestId, channelName, topic, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetSubscribedUserListResult(const uint64_t requestId, const char *channelName, const char *topic, UserList users, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetSubscribedUserListResult != nullptr)
    {
        return eventHandler_->onGetSubscribedUserListResult(eventHandler_, requestId, channelName, topic, *(C_UserList*)&users, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onGetHistoryMessagesResult(const uint64_t requestId, const HistoryMessage *messageList, const size_t count, const uint64_t newStart, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onGetHistoryMessagesResult != nullptr)
    {
        return eventHandler_->onGetHistoryMessagesResult(eventHandler_, requestId, (const C_HistoryMessage *)messageList, count, newStart, (C_RTM_ERROR_CODE)errorCode);
    }
}

void RtmEventHandlerBridge::onUnsubscribeUserMetadataResult(const uint64_t requestId, const char *userId, RTM_ERROR_CODE errorCode)
{
    if (eventHandler_->onUnsubscribeUserMetadataResult != nullptr)
    {
        return eventHandler_->onUnsubscribeUserMetadataResult(eventHandler_, requestId, userId, (C_RTM_ERROR_CODE)errorCode);
    }
}

