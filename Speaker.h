#pragma once
#include <string>
#include "Track.h"


enum class PlaybackState
{
  Stopped,
  Playing,
  Paused
};


class Speaker
{
  private:
    std::string roomName;

    int volume;
    int positionSeconds;

    PlaybackState state;
    Track currentTrack;




  public:
    Speaker(const std::string& roomName);

    void Play(const Track& track);
    void Pause();
    void Stop();
    void Advance(int seconds);
    void SetVolume(int newVolume);

    const std::string& GetRoomName()const;
    int GetVolume() const;
    PlaybackState GetState() const;
    const Track& GetCurrentTrack() const;
    int GetPositionSeconds() const;
};