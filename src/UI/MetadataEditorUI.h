///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Apr 21 2008)
// http://www.wxformbuilder.org/
//
// PLEASE DO "NOT" EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#ifndef __MetadataEditorUI__
#define __MetadataEditorUI__

#include <wx/statusbr.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/string.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/menu.h>
#include <wx/frame.h>

///////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
/// Class MetadataEditorUI
///////////////////////////////////////////////////////////////////////////////
class MetadataEditorUI : public wxFrame 
{
	private:
	
	protected:
		enum
		{
			ID_NEW = 1000,
			ID_OPEN,
			ID_SAVE,
			ID_SAVE_AS,
			ID_QUIT,
		};
		
		wxStatusBar* m_statusBar;
		wxMenuBar* m_menubar;
		wxMenu* file;
		
		// Virtual event handlers, overide them in your derived class
		virtual void onClose( wxCloseEvent& event ){ event.Skip(); }
		virtual void onMenuFileNew( wxCommandEvent& event ){ event.Skip(); }
		virtual void onMenuFileOpen( wxCommandEvent& event ){ event.Skip(); }
		virtual void onMenuFileSave( wxCommandEvent& event ){ event.Skip(); }
		virtual void onMenuFileSaveAs( wxCommandEvent& event ){ event.Skip(); }
		virtual void onMenuFileQuit( wxCommandEvent& event ){ event.Skip(); }
		
	
	public:
		MetadataEditorUI( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxT("Andre's CellML metadata editor"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		~MetadataEditorUI();
	
};

#endif //__MetadataEditorUI__
