// FUN_006d0f33 at 006d0f33

void __fastcall FUN_006d0f33(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_006e4420 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

