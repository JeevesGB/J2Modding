// FUN_00405d20 at 00405d20

undefined4 FUN_00405d20(HINSTANCE param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  HWND pHVar3;
  LPCWSTR lpText;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 ***pppuVar9;
  wchar_t *lpCaption;
  int iVar10;
  UINT uType;
  uint local_10;
  INITCOMMONCONTROLSEX local_8;
  
  DAT_004160f4 = param_1;
  bVar1 = FUN_00402230();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8.dwSize = 8;
    local_8.dwICC = 4;
    InitCommonControlsEx(&local_8);
    DAT_004160f8 = (int *)Direct3DCreate9(0x20);
    if (DAT_004160f8 != (int *)0x0) {
      iVar2 = FUN_00402330();
      if ((iVar2 == 0) && (8 < local_10)) {
        DAT_004160fc = 1;
      }
      if ((DAT_004160f8 != (int *)0x0) && (DAT_004160fc != 0)) {
        iVar10 = 1;
        pppuVar9 = (undefined4 ***)0x0;
        iVar2 = 1;
        uVar8 = 0x20;
        uVar7 = 600;
        uVar6 = 800;
        uVar5 = 0;
        uVar4 = 1;
        pHVar3 = GetDesktopWindow();
        FUN_004011c0(DAT_004160f8,(undefined4 ***)pHVar3,uVar4,uVar5,uVar6,uVar7,uVar8,iVar2,
                     pppuVar9,iVar10);
        DialogBoxParamW(param_1,(LPCWSTR)&DAT_00000066,(HWND)0x0,FUN_00405220,0);
        if (DAT_004160f8 != (int *)0x0) {
          (**(code **)(*DAT_004160f8 + 8))(DAT_004160f8);
        }
        DAT_00416104 = DAT_00416104 + -1;
        if (DAT_00416104 != 0) {
          return 0;
        }
        UnregisterClassW(L"jet",DAT_004160f4);
        return 0;
      }
    }
    uType = 0;
    lpCaption = L"Juiced";
    lpText = (LPCWSTR)FUN_00401850(0x89);
    MessageBoxW((HWND)0x0,lpText,lpCaption,uType);
  }
  return 0;
}

