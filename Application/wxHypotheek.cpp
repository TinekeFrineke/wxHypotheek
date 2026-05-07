
#include "wxHypotheek.h"

#include "Hypotheek/RcHypotheekDialog.h"

#include "wxHypotheekFrame.h"

wxHypotheek::wxHypotheek()
    : m_frame(nullptr)
{
}

wxHypotheek::~wxHypotheek()
{
}

bool wxHypotheek::OnInit()
{
    m_frame = new wxHypotheekFrame;
    m_frame->Show();
    return true;                    // exit app afterwards
}
