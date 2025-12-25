#pragma once
#include "PluginInterface.h"


class CPluginGoldPriceDate: public IPluginItem
{
public:
    CPluginGoldPriceDate();

    // Í¨¹ý IPluginItem ¼Ì³Ð
    virtual const wchar_t* GetItemName() const override;
    virtual const wchar_t* GetItemId() const override;
    virtual const wchar_t* GetItemLableText() const override;
    virtual const wchar_t* GetItemValueText() const override;
    virtual const wchar_t* GetItemValueSampleText() const override;

private:
    
};
