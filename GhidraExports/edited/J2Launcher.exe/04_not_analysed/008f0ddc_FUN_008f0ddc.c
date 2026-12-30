// FUN_008f0ddc at 008f0ddc

void FUN_008f0ddc(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  param_1 = param_1 - (int)param_2;
  iVar1 = 8;
  do {
    *param_2 = param_2[param_1];
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

