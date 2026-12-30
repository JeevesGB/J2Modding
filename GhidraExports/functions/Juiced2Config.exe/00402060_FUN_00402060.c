// FUN_00402060 at 00402060

void __cdecl FUN_00402060(HWND param_1,uint param_2)

{
  HWND pHVar1;
  uint uVar2;
  uint bEnable;
  
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x404);
  EnableWindow(pHVar1,uVar2);
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x3fe);
  EnableWindow(pHVar1,uVar2);
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x3ff);
  EnableWindow(pHVar1,uVar2);
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x3f7);
  EnableWindow(pHVar1,uVar2);
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  EnableWindow(pHVar1,uVar2);
  uVar2 = param_2;
  pHVar1 = GetDlgItem(param_1,0x3fc);
  EnableWindow(pHVar1,uVar2);
  uVar2 = -(uint)(DAT_00415014 != 0) & param_2;
  pHVar1 = GetDlgItem(param_1,0x407);
  EnableWindow(pHVar1,uVar2);
  uVar2 = -(uint)(DAT_00415014 != 0) & param_2;
  pHVar1 = GetDlgItem(param_1,0x401);
  EnableWindow(pHVar1,uVar2);
  uVar2 = -(uint)(DAT_00415014 != 0) & param_2;
  pHVar1 = GetDlgItem(param_1,0x3fb);
  EnableWindow(pHVar1,uVar2);
  uVar2 = -(uint)(DAT_004160ec != 0) & param_2;
  pHVar1 = GetDlgItem(param_1,0x400);
  EnableWindow(pHVar1,uVar2);
  uVar2 = -(uint)(DAT_004160f0 != 0) & param_2;
  pHVar1 = GetDlgItem(param_1,0x408);
  EnableWindow(pHVar1,uVar2);
  bEnable = (uint)(param_2 == 0);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3fd);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3ea);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3ec);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3f4);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x3f5);
  EnableWindow(pHVar1,uVar2);
  uVar2 = bEnable;
  pHVar1 = GetDlgItem(param_1,0x402);
  EnableWindow(pHVar1,uVar2);
  pHVar1 = GetDlgItem(param_1,0x403);
  EnableWindow(pHVar1,bEnable);
  return;
}

