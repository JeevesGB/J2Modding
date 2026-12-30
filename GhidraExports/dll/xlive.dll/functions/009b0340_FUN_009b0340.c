// FUN_009b0340 at 009b0340

undefined4 __thiscall FUN_009b0340(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x25c) != 0) {
    FUN_009afb94();
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  if (param_3 != 0) {
    iVar1 = FUN_009afb4f(0x53474441,param_2,param_3);
    *(int *)(param_1 + 0x25c) = iVar1;
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  return 0;
}

