#include "GoldPrice.h"

CGoldPrice CGoldPrice::m_instance;

CGoldPrice::CGoldPrice()
{
}

CGoldPrice& CGoldPrice::Instance()
{
    return m_instance;
}

IPluginItem* CGoldPrice::GetItem(int index)
{
    if (index == 0) {
        return &m_date;
    }
    return nullptr;
}

void CGoldPrice::DataRequired()
{
}

const wchar_t* CGoldPrice::GetInfo(PluginInfoIndex index)
{
    return L"≤‚ ‘";
}

ITMPlugin* TMPluginGetInstance()
{
    return &CGoldPrice::Instance();
}

const wchar_t* GetTooltipInfo() {
    return L"≤‚ ‘";
}