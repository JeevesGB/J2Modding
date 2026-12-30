// FUN_00aee400 at 00aee400

undefined4 __thiscall FUN_00aee400(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x1c) < (uint)(param_2 + param_4)) {
    uVar1 = 0;
  }
  else {
    FUN_00af6c64(*(int *)(param_1 + 0x18) + param_2,param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}

