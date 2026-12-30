// FUN_0096bde6 at 0096bde6

undefined4 __thiscall
FUN_0096bde6(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x38) < (uint)(param_4 + param_2)) {
    param_4 = *(uint *)(param_1 + 0x38) - param_2;
  }
  if (param_4 != 0) {
    uVar1 = FUN_0096bdb2(param_2,param_3,param_4);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = param_4;
  }
  return uVar1;
}

