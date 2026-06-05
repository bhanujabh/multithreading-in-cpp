#include <iostream>
#include <thread>
#include <map>
#include <string>
#include <chrono> // to use ms with the time (2000) which gives 2s
using namespace std::chrono_literals;

// the goal of this function is to refresh the forecast every 2 seconds infinitely
// the infinite running is achieved by the while loop
void RefreshForecast(std::map<std::string, int> forecastMap)
{
    while (true)
    {
        for (auto &item : forecastMap)
        {
            item.second++;
            std::cout << item.first << " - " << item.second << std::endl;
        }

        std::this_thread::sleep_for(2000ms);
    }
}

int main()
{
    std::map<std::string, int> forecastMap = {
        {"New York", 15},
        {"Mumbai", 20},
        {"Berlin", 18}};

    std::thread bgWorker(RefreshForecast, forecastMap);
    bgWorker.join();
}