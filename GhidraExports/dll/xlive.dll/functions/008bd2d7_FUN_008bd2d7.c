// FUN_008bd2d7 at 008bd2d7

undefined4 __thiscall FUN_008bd2d7(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x26c) == 0) || (*(int *)(param_1 + 0x270) != 0)) {
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x270) = 1;
  }
  return uVar1;
}

