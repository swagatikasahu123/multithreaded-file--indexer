#include "indexer.hpp"
#include <fstream>
#include <iostream>
#include <thread>
#include <mutex>

std::mutex mtx;

void FileIndexer::indexFiles(const std::vector<std::string> &files, int numThreads)
{
    auto worker = [&](int start, int end)
    {
        for (int i = start; i < end; i++)
        {
            std::ifstream file(files[i]);
            std::string word;

            while (file >> word)
            {
                std::lock_guard<std::mutex> lock(mtx);
                index[word].push_back(files[i]);
            }
        }
    };

    std::vector<std::thread> threads;
    int chunk = files.size() / numThreads;
    int start = 0;

    for (int i = 0; i < numThreads; i++)
    {
        int end = (i == numThreads - 1) ? files.size() : start + chunk;
        threads.emplace_back(worker, start, end);
        start = end;
    }

    for (auto &t : threads)
    {
        t.join();
    }
}

void FileIndexer::printIndex() const
{
    for (const auto &entry : index)
    {
        std::cout << entry.first << " : ";
        for (const auto &file : entry.second)
            std::cout << file << " ";
        std::cout << std::endl;
    }
}
