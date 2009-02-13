
#include "MetadataEditorApp.h"
#include "MetadataEditor.h"


IMPLEMENT_APP(MetadataEditorApp)

MetadataEditorApp::MetadataEditorApp()
{
}

MetadataEditorApp::~MetadataEditorApp()
{
}

bool MetadataEditorApp::OnInit()
{
    MetadataEditor* frame = new MetadataEditor((wxWindow*)NULL);
    frame->Show();
    SetTopWindow(frame);
    return true;
}
