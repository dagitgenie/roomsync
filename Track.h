#pragma once
#include <string>


class Track
{
  private:
    std::string title;
    std::string artist;

  public:

    Track(const std::string& trackTitle, const std::string& trackArtist);

    const std::string& GetTitle() const;
    const std::string& GetArtist() const;
};