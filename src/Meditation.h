#pragma once

#include <ctime>
#include <string>
#include <vector>

class TopicFlag {
public:
  TopicFlag(std::string topicFlagString) : topicFlagString(topicFlagString) {}

private:
  const std::string topicFlagString;
};

class TopicFlagStore {

private:
  std::vector<TopicFlag> topicFlagsVec;
};

class Meditation {
public:
  Meditation(std::string meditationString)
      : meditationString(meditationString), topicFlagsVec() {
    std::time(&creationTimeStamp);
    std::time(&lastEditTimeStamp);
  }

private:
  std::string meditationString;
  std::vector<TopicFlag> topicFlagsVec;
  std::time_t creationTimeStamp;
  std::time_t lastEditTimeStamp;
};

class MeditationStore {
public:
  MeditationStore();
  void saveNewMeditation(Meditation meditation) {
    MeditaionsVec.push_back(meditation);
  }
  const std::vector<Meditation> &viewMeditationStore() { return MeditaionsVec; }

private:
  std::vector<Meditation> MeditaionsVec;
};
