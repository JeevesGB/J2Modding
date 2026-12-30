// FUN_00402b50 at 00402b50

void __cdecl FUN_00402b50(HWND param_1)

{
  uint uVar1;
  HWND pHVar2;
  UINT UVar3;
  LPARAM LVar4;
  
  uVar1 = (uint)(DAT_00415008 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x407);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_0041500c != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x401);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_00415010 != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3fb);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_00415014 != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3fc);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_00416118 != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3ec);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_0041611c != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x400);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_00416120 != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x408);
  SendMessageW(pHVar2,UVar3,uVar1,LVar4);
  FUN_00402060(param_1,(uint)(DAT_0041610c != 0));
  return;
}

