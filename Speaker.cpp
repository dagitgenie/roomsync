#include "Speaker.h"


Speaker::Speaker(const std::string& speakerRoomName)
  : roomName(speakerRoomName),
    volume(50),
    positionSeconds(0),
    state(PlaybackState::Stopped),
    currentTrack("", "")
{

}

void Speaker::Play(const Track& track)
{
  currentTrack = track;
  positionSeconds = 0;
  state = PlaybackState::Playing;
}

void Speaker::Pause()
{
  state = PlaybackState::Paused;
}
void Speaker::Stop()
{
  state = PlaybackState::Stopped;
  positionSeconds = 0;
}
void Speaker::Advance(int seconds)
{
  positionSeconds += seconds;
}
void Speaker::SetVolume(int newVolume)
{
  volume = newVolume;
}


const std::string& Speaker::GetRoomName() const
{
  return roomName;
}
int Speaker::GetVolume() const
{
  return volume;
}
int Speaker::GetPositionSeconds() const
{
  return positionSeconds;
}
PlaybackState Speaker::GetState() const
{
  return state;
}
const Track& Speaker::GetCurrentTrack() const
{
  return currentTrack;
}
