// FUN_009b808d at 009b808d

undefined4 __thiscall FUN_009b808d(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) ||
     (0x7fffffff < (uint)((param_2 - *(int *)(param_1 + 0x20)) - *(int *)(param_1 + 0x24)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

