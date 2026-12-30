// FUN_008e8e2f at 008e8e2f

undefined4 __thiscall FUN_008e8e2f(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
    *param_2 = param_1;
  }
  else {
    uVar1 = 0x8007000e;
  }
  return uVar1;
}

