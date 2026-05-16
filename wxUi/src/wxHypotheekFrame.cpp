
#include "wxHypotheekFrame.h"

#include <wx/notebook.h>

#include "wxExtraAflossingen.h"
#include "wxInvoerDialog.h"
#include "wxLastenNatasjaDialog.h"
#include "wxOverviewDialog.h"

namespace wxUi {

wxHypotheekFrame::wxHypotheekFrame()
    : wxFrame(nullptr, wxID_ANY, "My App")
{
    auto* notebook = new wxNotebook(this, wxID_ANY);

    auto* tab1 = new wxInvoerDialog(notebook);
    auto* tab2 = new wxLastenNatasjaDialog(notebook);
    auto* tab3 = new wxExtraAflossingen(notebook);
    auto* tab4 = new wxOverviewDialog(notebook);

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

} // namespace wxUI