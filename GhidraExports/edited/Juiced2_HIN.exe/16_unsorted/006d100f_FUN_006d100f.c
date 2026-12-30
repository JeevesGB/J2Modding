// FUN_006d100f at 006d100f

void __fastcall FUN_006d100f(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_006e4690 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

