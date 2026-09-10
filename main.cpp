#include "PlaybackSession.h"
#include <string>
#include <iostream>

int main()
{ 
  Track song("Midnight Driving", "HOV Lane");
  Speaker kitchen("Kitchen");
  Speaker bedroom("Bedroom");
  PlaybackSession session;

  session.AddSpeaker(kitchen);
  session.AddSpeaker(bedroom);
  session.PlayAll(song);
  session.AdvanceAll(30);

  Speaker* foundKitchen = session.FindSpeakerByRoom("Kitchen");
  
    if(foundKitchen != nullptr)
    {
      std::cout << foundKitchen->GetPositionSeconds() << "\n";
    }
  
  session.PauseAll();
  session.StopAll();
  

  return 0;
}