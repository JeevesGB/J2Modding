// FUN_004f3adb at 004f3adb

undefined4 __thiscall FUN_004f3adb(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x10) < (uint)(*(int *)(param_1 + 0x18) + param_2)) {
    uVar1 = 0x8004bb10;
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + *(int *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
    uVar1 = 0;
  }
  return uVar1;
}

