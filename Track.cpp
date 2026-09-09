#include "Track.h"


Track::Track(const std::string& trackTitle, const std::string& trackArtist)
  : title(trackTitle), artist(trackArtist)
{

}

const std::string& Track::GetTitle() const
{
  return title;
}

const std::string& Track::GetArtist() const
{
  return artist;
}