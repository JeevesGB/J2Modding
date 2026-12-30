// FUN_0096f8eb at 0096f8eb

uint FUN_0096f8eb(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0096f6a2(param_1 + 0x834,param_2);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 * 0x14 + 0x844 + param_1);
  }
  return -(uint)(iVar1 != 0) & iVar1 + 0x718U;
}

