
#include "wxHypotheek.h"

#include "wxBase/RcHypotheekDialog.h"
#include "wxUi/wxHypotheekFrame.h"


wxHypotheek::wxHypotheek()
    : m_frame(nullptr)
{
}

wxHypotheek::~wxHypotheek()
{
}

bool wxHypotheek::OnInit()
{
    m_frame = new wxUi::wxHypotheekFrame;
    m_frame->Show();
    return true;                    // exit app afterwards
}
