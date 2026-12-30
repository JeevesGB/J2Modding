// FUN_006d2010 at 006d2010

void __fastcall FUN_006d2010(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_007138f8 - (int)param_1;
  iVar2 = 0x10;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

