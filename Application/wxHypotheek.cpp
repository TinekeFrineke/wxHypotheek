
#include "wxHypotheek.h"

#include "Hypotheek/RcHypotheekDialog.h"

#include "wxHypotheekFrame.h"

bool wxHypotheek::OnInit()
{
    //wxHypotheekFrame frame()
    RcHypotheekDialog dlg(nullptr);  // your generated dialog
    dlg.AddChild(new wxHypotheekFrame());
    dlg.ShowModal();                 // blocks until closed
    return false;                    // exit app afterwards
}
