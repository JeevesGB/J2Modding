// FUN_00402800 at 00402800

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __cdecl FUN_00402800(HWND param_1,int param_2)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  uint uVar6;
  UINT UVar7;
  WPARAM WVar8;
  uint uVar9;
  LPARAM LVar10;
  WPARAM local_818;
  uint local_814;
  WPARAM local_810;
  uint local_80c;
  LRESULT local_808;
  wchar_t awStack_804 [1024];
  uint local_4;
  
  local_4 = DAT_00415100 ^ (uint)&local_818;
  LVar10 = 0;
  WVar8 = 0;
  UVar7 = 0xf0;
  local_814 = 0;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
  if (LVar2 == 1) {
    local_814 = 1;
  }
  LVar10 = 0;
  WVar8 = 0;
  UVar7 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  WVar8 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
  if (WVar8 != 0xffffffff) {
    LVar10 = 0;
    UVar7 = 0x150;
    pHVar1 = GetDlgItem(param_1,0x3e9);
    local_810 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
    LVar10 = 0;
    WVar8 = 0;
    UVar7 = 0x147;
    pHVar1 = GetDlgItem(param_1,0x3ea);
    WVar8 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
    if (WVar8 != 0xffffffff) {
      LVar10 = 0;
      UVar7 = 0x150;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      local_818 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      LVar10 = 0;
      WVar8 = 0;
      UVar7 = 0x147;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      WVar8 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      local_808 = DAT_00416110;
      if (WVar8 != 0xffffffff) {
        LVar10 = 0;
        UVar7 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        local_808 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      }
      if (param_2 != 0) {
        local_808 = 0;
      }
      uVar5 = 0x16;
      if ((local_818 & 0x80000000) != 0) {
        uVar5 = 0x17;
      }
      LVar10 = 0;
      WVar8 = 0;
      UVar7 = 0x14b;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      local_80c = 0;
      local_818 = 0;
      (**(code **)(*DAT_004160f8 + 0x2c))(DAT_004160f8,local_810,1,uVar5,local_814,1,&local_80c);
      uVar6 = 0;
      if (DAT_00416120 == 0) {
        do {
          if (DAT_004160f4 == (HINSTANCE)0x0) {
            pwVar4 = (wchar_t *)0x0;
          }
          else {
            iVar3 = LoadStringW(DAT_004160f4,DAT_00416100 * 0x1c + 0x75,(LPWSTR)&DAT_00416128,0x400)
            ;
            pwVar4 = (wchar_t *)(-(uint)(iVar3 != 0) & 0x416128);
          }
          _swprintf_s(awStack_804,0x400,pwVar4,uVar6);
          pwVar4 = awStack_804;
          WVar8 = 0;
          UVar7 = 0x143;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          WVar8 = SendMessageW(pHVar1,UVar7,WVar8,(LPARAM)pwVar4);
          UVar7 = 0x151;
          uVar9 = uVar6;
          local_810 = WVar8;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          SendMessageW(pHVar1,UVar7,WVar8,uVar9);
          if (uVar6 == 0) {
            local_818 = local_810;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 <= local_80c);
      }
      else {
        local_80c = DAT_004160f0;
        do {
          if (DAT_004160f4 == (HINSTANCE)0x0) {
            pwVar4 = (wchar_t *)0x0;
          }
          else {
            iVar3 = LoadStringW(DAT_004160f4,DAT_00416100 * 0x1c + 0x75,(LPWSTR)&DAT_00416128,0x400)
            ;
            pwVar4 = (wchar_t *)(-(uint)(iVar3 != 0) & 0x416128);
          }
          _swprintf_s(awStack_804,0x400,pwVar4,uVar6);
          _wcscat_s(awStack_804,0x400,L" ");
          _wcscat_s(awStack_804,0x400,(wchar_t *)(&PTR_DAT_00415054)[uVar6]);
          pwVar4 = awStack_804;
          WVar8 = 0;
          UVar7 = 0x143;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          WVar8 = SendMessageW(pHVar1,UVar7,WVar8,(LPARAM)pwVar4);
          UVar7 = 0x151;
          uVar9 = uVar6;
          local_810 = WVar8;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          SendMessageW(pHVar1,UVar7,WVar8,uVar9);
          if (uVar6 == 0) {
            local_818 = local_810;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 <= local_80c);
      }
      LVar10 = 0;
      WVar8 = 0;
      UVar7 = 0x146;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      local_814 = SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      LVar10 = 0;
      UVar7 = 0x14e;
      WVar8 = local_818;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      SendMessageW(pHVar1,UVar7,WVar8,LVar10);
      uVar6 = 0;
      if (local_814 != 0) {
        do {
          LVar10 = 0;
          UVar7 = 0x150;
          uVar9 = uVar6;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          LVar2 = SendMessageW(pHVar1,UVar7,uVar9,LVar10);
          if (LVar2 == local_808) {
            LVar10 = 0;
            UVar7 = 0x14e;
            uVar9 = uVar6;
            pHVar1 = GetDlgItem(param_1,0x3f4);
            SendMessageW(pHVar1,UVar7,uVar9,LVar10);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_814);
      }
    }
  }
  return;
}

