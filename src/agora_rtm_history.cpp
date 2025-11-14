//
//  Agora RTM C SDK
//
//  Created by ZhouRui in 2025.11.11
//  Copyright (c) 2025 Agora.io. All rights reserved.
//

#include "IAgoraRtmHistory.h"
#include "agora_rtm_history.h"

extern "C" {

AGORA_API_C_INT agora_rtm_history_get_messages(AGORA_HANDLE agora_rtm_history,
                                const char* channel_name,
                                RTM_CHANNEL_TYPE channel_type,
                                const get_history_messages_options* options,
                                uint64_t* request_id) {
    if (!agora_rtm_history || !channel_name || !options || !request_id) {
        return -1;
    }
    
    agora::rtm::GetHistoryMessagesOptions sdkOptions;
    sdkOptions.start = options->start;
    sdkOptions.end = options->end;
    sdkOptions.messageCount = options->count;
    
    ((agora::rtm::IRtmHistory *)agora_rtm_history)->getMessages(channel_name, 
                               (agora::rtm::RTM_CHANNEL_TYPE)channel_type,
                               sdkOptions,
                               *request_id);
    return 0;
}

} // extern "C"

