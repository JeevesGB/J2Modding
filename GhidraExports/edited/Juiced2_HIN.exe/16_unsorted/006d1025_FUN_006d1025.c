// FUN_006d1025 at 006d1025

void __fastcall FUN_006d1025(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_006e46b8 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

