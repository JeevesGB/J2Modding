// FUN_0040243e at 0040243e

void __fastcall FUN_0040243e(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&PTR_DAT_0040d4e0 - (int)param_1;
  iVar2 = 0x48;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

