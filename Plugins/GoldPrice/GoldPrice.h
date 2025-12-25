#pragma once
#pragma once
#include "PluginInterface.h"
#include "PluginGoldPriceData.h"


class CGoldPrice : public ITMPlugin
{
private:
    CGoldPrice();

public:
    static CGoldPrice& Instance();

    // Í¨¹ý ITMPlugin ¼Ì³Ð
    virtual IPluginItem* GetItem(int index) override;
    virtual void DataRequired() override;
    virtual const wchar_t* GetInfo(PluginInfoIndex index) override;
    //virtual OptionReturn ShowOptionsDialog(void* hParent) override;
    //virtual void OnExtenedInfo(ExtendedInfoIndex index, const wchar_t* data) override;
    //void* GetPluginIcon() override;

private:
    CPluginGoldPriceDate m_date;
    static CGoldPrice m_instance;
};

#ifdef __cplusplus
extern "C" {
#endif
    __declspec(dllexport) ITMPlugin* TMPluginGetInstance();

#ifdef __cplusplus
}
#endif
