#pragma once
#include <string>
#include <unordered_map>
#include <vector>

class FileIndexer
{
public:
    void indexFiles(const std::vector<std::string> &files, int numThreads);
    void printIndex() const;

private:
    std::unordered_map<std::string, std::vector<std::string>> index;
};
