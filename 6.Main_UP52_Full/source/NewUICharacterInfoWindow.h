
#pragma once

#include "NewUIBase.h"
#include "NewUIManager.h"
#include "NewUIMessageBox.h"
#include "NewUIMyInventory.h"
#include "NewUIButton.h"

namespace SEASON3B
{

	class CNewUICharacterInfoWindow : public CNewUIObj
	{
	public:
		enum IMAGE_LIST
		{
			IMAGE_CHAINFO_BACK = CNewUIMessageBoxMng::IMAGE_MSGBOX_BACK,
			IMAGE_CHAINFO_TOP = CNewUIMyInventory::IMAGE_INVENTORY_BACK_TOP2,
			IMAGE_CHAINFO_LEFT = CNewUIMyInventory::IMAGE_INVENTORY_BACK_LEFT,
			IMAGE_CHAINFO_RIGHT = CNewUIMyInventory::IMAGE_INVENTORY_BACK_RIGHT,
			IMAGE_CHAINFO_BOTTOM = CNewUIMyInventory::IMAGE_INVENTORY_BACK_BOTTOM,

			IMAGE_CHAINFO_TABLE_TOP_LEFT = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_TOP_LEFT,
			IMAGE_CHAINFO_TABLE_TOP_RIGHT = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_TOP_RIGHT,
			IMAGE_CHAINFO_TABLE_BOTTOM_LEFT = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_BOTTOM_LEFT,
			IMAGE_CHAINFO_TABLE_BOTTOM_RIGHT = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_BOTTOM_RIGHT,
			IMAGE_CHAINFO_TABLE_TOP_PIXEL = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_TOP_PIXEL,
			IMAGE_CHAINFO_TABLE_BOTTOM_PIXEL = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_BOTTOM_PIXEL,
			IMAGE_CHAINFO_TABLE_LEFT_PIXEL = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_LEFT_PIXEL,
			IMAGE_CHAINFO_TABLE_RIGHT_PIXEL = CNewUIInventoryCtrl::IMAGE_ITEM_TABLE_RIGHT_PIXEL,

			IMAGE_CHAINFO_BTN_EXIT = CNewUIMyInventory::IMAGE_INVENTORY_EXIT_BTN,

			IMAGE_CHAINFO_TEXTBOX = BITMAP_INTERFACE_NEW_CHAINFO_WINDOW_BEGIN,
			IMAGE_CHAINFO_BTN_STAT,
			IMAGE_CHAINFO_BTN_STATViewPoint,
			IMAGE_CHAINFO_BTN_QUEST,
			IMAGE_CHAINFO_BTN_PET,
			IMAGE_CHAINFO_BTN_MASTERLEVEL,
			IMAGE_CHAINFO_BTN_Advance,

		};

		enum
		{
			CHAINFO_WINDOW_WIDTH = 190,
			CHAINFO_WINDOW_HEIGHT = 429,
			HEIGHT_STRENGTH = 120,
			HEIGHT_DEXTERITY = 175,
			HEIGHT_VITALITY = 240,
			HEIGHT_ENERGY = 295,
			HEIGHT_CHARISMA = 350,
			BTN_STAT_COUNT = 5,
			STAT_STRENGTH = 0,
			STAT_DEXTERITY,
			STAT_VITALITY,
			STAT_ENERGY,
			STAT_CHARISMA,
		};

		enum CURR_OPEN_TAB_BUTTON
		{
			TAB_POINT,
			TAB_INFO,
		};

	private:
		CNewUIManager*				m_pNewUIMng;
		POINT						m_Pos;

		CNewUIButton m_BtnStat[BTN_STAT_COUNT];
		CNewUIButton m_BtnStatPoint[BTN_STAT_COUNT];
		CNewUIButton m_BtnExit;
		CNewUIButton m_BtnQuest;
		CNewUIButton m_BtnPet;
		CNewUIButton m_Advance;
		CNewUIButton m_BtnMasterLevel;
		CNewUIRadioGroupButton	m_TabBtn;
		int						m_iNumCurOpenTab;
	public:
		CNewUICharacterInfoWindow();
		virtual ~CNewUICharacterInfoWindow();
		bool Create(CNewUIManager* pNewUIMng, int x, int y);
		void Release();
		void SetPos(int x, int y);
		bool UpdateMouseEvent();
		bool UpdateKeyEvent();
		bool Update();
		bool Render();
		float GetLayerDepth();
		void OpenningProcess();
		const POINT& GetPos() const;

	private:
		void LoadImages();
		void UnloadImages();
		void ButtonCharacter(CNewUIButton* m_Btn, int imgindex, int x, int y, int width, int height, float su, float sv, float uw, float vh, bool overflg, bool bClickEffect, bool istoppos);
		void ResetEquipmentLevel();
		void SetButtonInfo();
		bool BtnProcess();
		void RenderFrame();
		void RenderTexts();
		void ToolTipCharacter(int sx, int sy, const char* Text);
		void RenderSubjectTexts();
		void RenderTableTexts();
		void RenderAttribute();
		void RenderButtons();
	};

}
