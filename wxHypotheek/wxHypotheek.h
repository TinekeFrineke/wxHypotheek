#pragma once

#include <wx/wx.h>

namespace wxUi { class wxHypotheekFrame; }

class wxHypotheek
    : public wxApp
{
public:
    wxHypotheek();
    ~wxHypotheek() override;

    bool OnInit() override;

private:
    wxUi::wxHypotheekFrame* m_frame;
};