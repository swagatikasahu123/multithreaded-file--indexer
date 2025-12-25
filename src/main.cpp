#include "indexer.hpp"
#include <vector>
#include <string>

int main()
{
    FileIndexer indexer;

    std::vector<std::string> files = {
        "data/file1.txt",
        "data/file2.txt"};

    indexer.indexFiles(files, 4);
    indexer.printIndex();

    return 0;
}
