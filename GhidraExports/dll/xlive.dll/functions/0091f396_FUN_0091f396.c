// FUN_0091f396 at 0091f396

undefined4 __thiscall FUN_0091f396(int param_1,int param_2,int param_3,int param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        return 0x80070057;
      }
      goto LAB_0091f3e6;
    }
LAB_0091f3ce:
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))(*(int **)(param_1 + 0x14c),1,param_3,1);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))(*(int **)(param_1 + 0x14c),0,param_2,1);
    if (param_3 != 0) goto LAB_0091f3ce;
  }
  if (param_4 == 0) {
    return 0;
  }
LAB_0091f3e6:
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x28))(*(int **)(param_1 + 0x14c),2,param_4,1);
  return 0;
}

