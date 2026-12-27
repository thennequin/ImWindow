
#include "ImwToolBar.h"

#include "ImwWindowManager.h"

namespace ImWindow
{
//SFF_BEGIN
	ImwToolBar::ImwToolBar(int iOrderPriority, bool bAutoDeleted, EToolbarSideEnum eSide)
	{
		m_iOrderPriority = iOrderPriority;
		m_eSide = eSide;
		m_bAutoDeleted = bAutoDeleted;

		ImwWindowManager::GetInstance()->AddToolBar(this);
	}

	ImwToolBar::~ImwToolBar()
	{
		ImwWindowManager::GetInstance()->RemoveToolBar(this);
	}

	void ImwToolBar::Destroy()
	{
		ImwWindowManager::GetInstance()->DestroyToolBar(this);
	}

	int ImwToolBar::GetHorizontalPriority() const
	{
		return m_iOrderPriority;
	}

	EToolbarSideEnum ImwToolBar::GetSide() const
	{
		return m_eSide;
	}

	bool ImwToolBar::IsAutoDeleted()
	{
		return m_bAutoDeleted;
	}
//SFF_END
}