// FUN_006d0fa1 at 006d0fa1

void __fastcall FUN_006d0fa1(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_006e4528 - (int)param_1;
  iVar2 = 0x48;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

