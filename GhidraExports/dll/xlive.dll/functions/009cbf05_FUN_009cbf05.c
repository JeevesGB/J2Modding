// FUN_009cbf05 at 009cbf05

undefined4 __thiscall FUN_009cbf05(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_3 = 0;
  if (*param_2 == *(int *)(param_1[2] + 4)) {
    *param_3 = 1;
    if (param_1[3] != 0) {
      uVar1 = FUN_00889e93(*(undefined4 *)(param_1[2] + 4));
      *(undefined4 *)param_1[3] = uVar1;
    }
    (**(code **)(*param_1 + 4))();
  }
  return 0;
}

