#include "PluginGoldPriceData.h"
#include <iostream>
#include <string>
#include "httplib.h"
#include <codecvt>

CPluginGoldPriceDate::CPluginGoldPriceDate()
{
    
}

std::string price = "0000.00";
std::atomic<bool> price_thread_running{ false };
std::thread price_update_thread;

void getV() {
    while (true)
    {
        httplib::Client cli("http://goldprice.hhttplay.top");
        auto get_res = cli.Get("/get");
        if (get_res && get_res->status == 200) {
            price = get_res->body;
        }
        else {
            price = "0.00";
        }
        std::this_thread::sleep_for(std::chrono::seconds(600));
    }
}

void startPriceUpdate() {
    if (!price_thread_running) {
        price_thread_running = true;
        price_update_thread = std::thread(getV);
        std::cout << "Price update thread started" << std::endl;
    }
}



const wchar_t* CPluginGoldPriceDate::GetItemName() const
{
    return L"金价";
}

const wchar_t* CPluginGoldPriceDate::GetItemId() const
{
    return L"o283ffc3";
}

const wchar_t* CPluginGoldPriceDate::GetItemLableText() const
{
    return L"¥";
}

const wchar_t* CPluginGoldPriceDate::GetItemValueText() const
{
    startPriceUpdate();
    std::wstring_convert<std::codecvt_utf8<wchar_t>> converter;
    std::wstring result = converter.from_bytes(price);
    static std::wstring staticResult;
    staticResult = result;
    return staticResult.c_str();
}

const wchar_t* CPluginGoldPriceDate::GetItemValueSampleText() const
{
  
    return L"00000.00";
}


