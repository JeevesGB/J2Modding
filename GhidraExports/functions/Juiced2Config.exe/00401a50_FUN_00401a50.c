// FUN_00401a50 at 00401a50

void __cdecl FUN_00401a50(HWND param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  UINT UVar3;
  WPARAM WVar4;
  LPARAM LVar5;
  
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  pHVar1 = GetDlgItem(param_1,0x407);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  DAT_00415008 = (uint)(LVar2 == 1);
  pHVar1 = GetDlgItem(param_1,0x401);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  DAT_0041500c = (uint)(LVar2 == 1);
  pHVar1 = GetDlgItem(param_1,0x3fb);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  DAT_00415010 = (uint)(LVar2 == 1);
  pHVar1 = GetDlgItem(param_1,0x3fc);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  DAT_00415014 = (uint)(LVar2 == 1);
  pHVar1 = GetDlgItem(param_1,0x3ec);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  DAT_00416118 = (uint)(LVar2 == 1);
  DAT_00415018 = (uint)(DAT_00415014 == 0) | (uint)(DAT_00415010 == 0) * 2 + 2;
  if (DAT_00415008 == 0) {
    DAT_00415018 = DAT_00415018 | 0x10;
  }
  if (DAT_0041500c == 0) {
    DAT_00415018 = DAT_00415018 | 8;
  }
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  pHVar1 = GetDlgItem(param_1,0x400);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  LVar5 = 0;
  WVar4 = 0;
  UVar3 = 0xf0;
  DAT_0041611c = (uint)(LVar2 == 1);
  pHVar1 = GetDlgItem(param_1,0x408);
  LVar2 = SendMessageW(pHVar1,UVar3,WVar4,LVar5);
  DAT_00416120 = (uint)(LVar2 == 1);
  return;
}

