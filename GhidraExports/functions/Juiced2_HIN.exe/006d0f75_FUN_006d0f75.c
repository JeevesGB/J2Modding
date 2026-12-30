// FUN_006d0f75 at 006d0f75

void __fastcall FUN_006d0f75(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_006e44d8 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

