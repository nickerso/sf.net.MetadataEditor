#include <iostream>

#include "MetadataEditor.h"

MetadataEditor::MetadataEditor( wxWindow* parent )
  : MetadataEditorUI( parent )
{
  std::cout << "MetadataEditor::MetadataEditor" << std::endl;
}

MetadataEditor::~MetadataEditor()
{
  std::cout << "MetadataEditor::~MetadataEditor" << std::endl;
}

void MetadataEditor::onMenuFileNew(wxCommandEvent& event)
{
  std::cout << "MetadataEditor::onMenuFileNew" << std::endl;
}

void MetadataEditor::onMenuFileOpen(wxCommandEvent& event)
{
  std::cout << "MetadataEditor::onMenuFileOpen" << std::endl;
}

void MetadataEditor::onMenuFileSave(wxCommandEvent& event)
{
  std::cout << "MetadataEditor::onMenuFileSave" << std::endl;
}

void MetadataEditor::onMenuFileSaveAs(wxCommandEvent& event)
{
  std::cout << "MetadataEditor::onMenuFileSaveAs" << std::endl;
}

void MetadataEditor::onMenuFileQuit(wxCommandEvent& event)
{
  std::cout << "MetadataEditor::onMenuFileQuit" << std::endl;
  // calling close will route the exit through the onClose event allowing the checking code to be defined once...
  this->Close();
}

void MetadataEditor::onClose(wxCloseEvent& event)
{
  std::cout << "MetadataEditor::onClose" << std::endl;
  // only worry if we can veto close
  if (event.CanVeto())
  {
    /*closeCurrentModel();
    if (mModel)
    {
      event.Veto(true);
      return;
      }*/
    std::cout << "Could veto if I wanted too..." << std::endl;
  }
  this->Destroy();
}
