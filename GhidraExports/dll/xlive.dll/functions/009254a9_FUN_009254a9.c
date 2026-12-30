// FUN_009254a9 at 009254a9

undefined4 FUN_009254a9(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (param_4 == 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    if (param_4 == 1) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
      goto LAB_009254e2;
    }
    if (param_4 != 2) {
      return 0x80030001;
    }
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 8) = iVar1 + param_2;
LAB_009254e2:
  if (param_5 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    *param_5 = iVar1;
    param_5[1] = iVar1 >> 0x1f;
  }
  return 0;
}

