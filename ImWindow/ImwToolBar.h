
#ifndef __IM_TOOL_BAR_H__
#define __IM_TOOL_BAR_H__

#include "ImwConfig.h"

namespace ImWindow
{
//SFF_BEGIN
	enum EToolbarSideEnum
	{
		E_TOOLBAR_SIDE_TOP,
		E_TOOLBAR_SIDE_LEFT
	};

	class IMGUI_API ImwToolBar
	{
	public:
		ImwToolBar(int iOrderPriority = 0, bool bAutoDeleted = true, EToolbarSideEnum eSide = E_TOOLBAR_SIDE_TOP);
		ImwToolBar(const ImwToolBar& oToolBar);
		virtual						~ImwToolBar();

		void						Destroy();

		virtual void				OnToolBar() = 0;

		int							GetHorizontalPriority() const;
		EToolbarSideEnum			GetSide() const;
		bool						IsAutoDeleted();
	private:
		int							m_iOrderPriority;
		EToolbarSideEnum			m_eSide;
		bool						m_bAutoDeleted;
	};
	typedef ImVector<ImwToolBar*> ImwToolBarVector;
//SFF_END
}


#endif // __IM_TOOL_BAR_H__