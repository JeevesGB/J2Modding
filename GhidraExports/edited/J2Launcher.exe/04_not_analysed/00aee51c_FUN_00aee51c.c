// FUN_00aee51c at 00aee51c

void __fastcall FUN_00aee51c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_0041a524;
  FUN_00716778(param_1[1]);
  FUN_00716778(param_1[9]);
  FUN_00716778(param_1[10]);
  param_1 = param_1 + 2;
  iVar1 = 4;
  do {
    FUN_00716778(*param_1);
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

