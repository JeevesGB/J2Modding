// FUN_00881d5b at 00881d5b

void FUN_00881d5b(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_504 [320];
  
  iVar2 = 0;
  for (iVar1 = param_1[0x780]; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (param_1[0xb] != 0) {
      local_504[iVar2 * 2] = *param_1;
      local_504[iVar2 * 2 + 1] = param_1[1];
      iVar2 = iVar2 + 1;
    }
    param_1 = param_1 + 0xc;
  }
  FUN_00881ccc(local_504,iVar2);
  return;
}

