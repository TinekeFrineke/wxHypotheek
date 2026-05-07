#pragma once

#include <wx/wx.h>

class wxHypotheekFrame;

class wxHypotheek
    : public wxApp
{
public:
    wxHypotheek();
    ~wxHypotheek() override;

    bool OnInit() override;

private:
    wxHypotheekFrame* m_frame;
};