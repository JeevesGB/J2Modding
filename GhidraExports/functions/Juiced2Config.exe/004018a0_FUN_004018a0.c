// FUN_004018a0 at 004018a0

undefined4 __cdecl FUN_004018a0(HWND param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  LPCWSTR pWVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  UINT UVar11;
  wchar_t *pwVar12;
  WPARAM WVar13;
  LPARAM LVar14;
  uint local_8;
  
  LVar14 = 0;
  WVar13 = 0;
  UVar11 = 0xf0;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
  local_8 = (uint)(LVar2 == 1);
  LVar14 = 0;
  WVar13 = 0;
  UVar11 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  WVar13 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
  if (WVar13 != 0xffffffff) {
    LVar14 = 0;
    UVar11 = 0x150;
    pHVar1 = GetDlgItem(param_1,0x3e9);
    LVar2 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
    LVar14 = 0;
    WVar13 = 0;
    UVar11 = 0x147;
    pHVar1 = GetDlgItem(param_1,0x3ea);
    WVar13 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
    if (WVar13 != 0xffffffff) {
      LVar14 = 0;
      UVar11 = 0x150;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      uVar3 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
      LVar14 = 0;
      WVar13 = 0;
      UVar11 = 0x147;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      WVar13 = SendMessageW(pHVar1,UVar11,WVar13,LVar14);
      if (WVar13 != 0xffffffff) {
        LVar14 = 0;
        UVar11 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        pppuVar4 = (undefined4 ***)SendMessageW(pHVar1,UVar11,WVar13,LVar14);
        if (local_8 == 0) {
          UVar11 = 1;
          pwVar12 = L"Juiced2 Config";
          pWVar5 = (LPCWSTR)FUN_00401850(0x86);
          iVar6 = MessageBoxW(param_1,pWVar5,pwVar12,UVar11);
          if (iVar6 == 2) {
            return 0;
          }
        }
        iVar6 = 1;
        uVar7 = (-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20;
        uVar8 = uVar3 & 0xfff;
        uVar9 = uVar3 >> 0xc & 0xfff;
        uVar10 = 1;
        uVar3 = local_8;
        pHVar1 = GetDesktopWindow();
        iVar6 = FUN_004011c0(DAT_004160f8,(undefined4 ***)pHVar1,uVar10,LVar2,uVar9,uVar8,uVar7,
                             uVar3,pppuVar4,iVar6);
        if (iVar6 == 0) {
          if (local_8 == 0) {
            pwVar12 = L"Juiced2 Config";
            pWVar5 = (LPCWSTR)FUN_00401850(0x88);
            MessageBoxW(param_1,pWVar5,pwVar12,local_8);
          }
          return 1;
        }
        UVar11 = 0;
        pwVar12 = L"Juiced2 Config";
        pWVar5 = (LPCWSTR)FUN_00401850(0x87);
        MessageBoxW(param_1,pWVar5,pwVar12,UVar11);
      }
      return 0;
    }
  }
  return 0;
}

