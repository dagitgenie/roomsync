#pragma once
#include <string>
#include <vector>

#include "Speaker.h"



class PlaybackSession
{
  private:
    std::vector<Speaker>speakers;

  public:

    void AddSpeaker(const Speaker& speaker);
    Speaker* FindSpeakerByRoom(const std::string& roomName);
    
    void PlayAll(const Track& track);
    void PauseAll();
    void StopAll();
    void AdvanceAll (int seconds);
};