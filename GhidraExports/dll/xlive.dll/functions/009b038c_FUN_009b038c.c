// FUN_009b038c at 009b038c

undefined4 __thiscall FUN_009b038c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x260) != 0) {
    FUN_009afb94();
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  if (param_3 != 0) {
    iVar1 = FUN_009afb4f(0x53414441,param_2,param_3);
    *(int *)(param_1 + 0x260) = iVar1;
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  return 0;
}

