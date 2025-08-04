#pragma once 

#include "Meditation.h"
#include <cstddef>
#include <vector>

class Database{

  Database();
  ~Database();

  void load();
  void save();

  const std::vector<Meditation>& getMeditations();
  const Meditation& getMeditationAt(size_t index);
  void deleteMeditationAt(size_t index);
  void setMeditationAt(size_t index, Meditation& meditation);
  size_t addMeditation(Meditation& meditation);

private:
  std::vector<Meditation> meditations;
  const std::string file = "Database.json";
};
