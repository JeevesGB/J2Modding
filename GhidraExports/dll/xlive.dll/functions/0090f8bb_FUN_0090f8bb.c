// FUN_0090f8bb at 0090f8bb

int FUN_0090f8bb(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0;
    iVar1 = FUN_0093e5b3(param_2,&local_8);
    if (-1 < iVar1) {
      iVar1 = *(int *)(local_8 + 0xc);
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0090c733(param_1 + -8);
      }
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x28);
      FUN_0090c6c2(param_1 + -8);
      iVar1 = FUN_0090f734();
    }
  }
  return iVar1;
}

