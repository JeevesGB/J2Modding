// FUN_0096c789 at 0096c789

undefined4 __thiscall FUN_0096c789(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 local_28 [16];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  if (param_1[2] == 0) {
    return 0;
  }
  if (**(int **)(param_2 + 0x10) != 2) {
    return 0;
  }
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_00956692(local_28,&local_18,local_8);
  FUN_00938ce7(*param_1,&param_2);
  if (param_2 != 0) {
    iVar1 = param_1[1];
    if (((iVar1 == 0) && ((float)param_1[5] < local_14)) ||
       ((iVar1 == 1 && ((float)param_1[4] < local_18)))) {
      iVar1 = param_1[7] - param_1[8];
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      if (((iVar1 != 0) || ((float)param_1[5] <= local_c + local_14)) &&
         ((iVar1 != 1 || ((float)param_1[4] <= local_10 + local_18)))) goto LAB_0096c862;
      if ((int)(param_1[6] - param_1[8]) < (int)(param_1[8] + param_1[7])) {
        iVar1 = param_1[6] - param_1[8];
      }
      else {
        iVar1 = param_1[8] + param_1[7];
      }
    }
    FUN_0096c00b(iVar1);
  }
LAB_0096c862:
  FUN_0094a43a(*param_1,2,0x78);
  return 0;
}

