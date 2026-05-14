
#include "wxHypotheekFrame.h"

#include <wx/notebook.h>

#include "wxBase/RcExtraAflossingen.h"
#include "wxBase/RcInvoerDialog.h"
#include "wxBase/RcLastenNatasjaDialog.h"
#include "wxBase/RcOverviewDialog.h"


wxHypotheekFrame::wxHypotheekFrame()
    : wxFrame(nullptr, wxID_ANY, "My App")
{
    auto* notebook = new wxNotebook(this, wxID_ANY);

    auto* tab1 = new RcInvoerDialog(notebook);
    auto* tab2 = new RcLastenNatasjaDialog(notebook);
    auto* tab3 = new RcExtraAflossingen(notebook);
    auto* tab4 = new RcOverviewDialog(notebook);

    notebook->AddPage(tab1, "Invoer");
    notebook->AddPage(tab2, "Lasten Natasja");
    notebook->AddPage(tab3, "Extra aflossingen");
    notebook->AddPage(tab4, "Overview");

    auto* mainSizer = new wxBoxSizer(wxVERTICAL);
    mainSizer->Add(notebook, 1, wxEXPAND);

    SetSizer(mainSizer);
    SetSize(800, 600);   // or your converted size
    Layout();
}