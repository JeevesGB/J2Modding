// FUN_007620b7 at 007620b7

int FUN_007620b7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    for (; *(int *)(iVar1 + 0x24) != 0; iVar1 = *(int *)(iVar1 + 0x24)) {
    }
    *(int *)(iVar1 + 0x24) = param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x28) = iVar1;
    }
    FUN_00761fab(param_1,6,0,0);
    return param_1;
  }
  return param_2;
}

