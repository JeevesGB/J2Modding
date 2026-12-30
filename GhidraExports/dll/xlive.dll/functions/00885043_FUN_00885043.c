// FUN_00885043 at 00885043

undefined4 __thiscall FUN_00885043(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (*(uint *)(param_1 + 0x1e04) < 100)) {
    *(int *)(param_2 + 0x2c) = param_3;
    if (param_3 == 0) {
      *(int *)(param_1 + 0x1e04) = *(int *)(param_1 + 0x1e04) + -1;
    }
    else {
      *(int *)(param_1 + 0x1e04) = *(int *)(param_1 + 0x1e04) + 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8007000e;
  }
  return uVar1;
}

