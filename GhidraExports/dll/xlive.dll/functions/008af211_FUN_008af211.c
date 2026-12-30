// FUN_008af211 at 008af211

undefined4 __thiscall FUN_008af211(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *param_3 = 1;
  if (*param_2 == 4) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),4);
      FUN_008aed7e();
    }
  }
  return 0;
}

