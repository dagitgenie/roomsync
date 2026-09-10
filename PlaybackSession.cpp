#include "PlaybackSession.h"


void PlaybackSession::AddSpeaker(const Speaker& speaker)
{
  speakers.push_back(speaker);
}

Speaker* PlaybackSession::FindSpeakerByRoom(const std::string& roomName)
{
  Speaker* foundSpeaker = nullptr;
  for (Speaker& speaker:speakers)
  {
    if (speaker.GetRoomName() == roomName)
    {
      foundSpeaker = &speaker;
      break;
    }
  
  }
  return foundSpeaker;

  
}

void PlaybackSession::PlayAll(const Track& track)
{
  for (Speaker& speaker:speakers)
  {
    speaker.Play(track);
  }
}

void PlaybackSession::PauseAll()
{
  for (Speaker& speaker:speakers)
  {
    speaker.Pause();
  }
}
void PlaybackSession::StopAll()
{
  for (Speaker& speaker:speakers)
  {
    speaker.Stop();
  }
}
void PlaybackSession::AdvanceAll(int seconds)
{
  for (Speaker& speaker:speakers)
  {
    speaker.Advance(seconds);
  }
}

