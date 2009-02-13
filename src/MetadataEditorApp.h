
#ifndef __MetadataEditorApp_H__
#define __MetadataEditorApp_H__

#include <wx/wx.h>

class MetadataEditorApp : public wxApp
{
public:
    MetadataEditorApp();
    virtual ~MetadataEditorApp();
    virtual bool OnInit();
};

DECLARE_APP(MetadataEditorApp)

#endif // __MetadataEditorApp_H__
