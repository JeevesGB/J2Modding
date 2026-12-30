// FUN_004bfc3c at 004bfc3c

int * FUN_004bfc3c(int *param_1,int param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  float local_18;
  float local_14;
  int local_10;
  int local_c [2];
  
  FUN_005fe280((int *)(DAT_007a08e8 + 4),param_2,param_3,0x40b,0x3f800000,(int *)0x0);
  if (in_EAX == 0) {
    local_10 = 0;
  }
  else {
    FUN_0056f110();
    if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8) & 0x40000000) != 0) {
      FUN_0056f130();
      in_EAX = 0;
    }
    local_10 = in_EAX;
    if ((in_EAX != 0) &&
       (iVar1 = FUN_0056f040(*(int *)(*(int *)(in_EAX + 4) + 4) + 4 + in_EAX), iVar1 != 0))
    goto LAB_004bfc7d;
  }
  in_EAX = 0;
LAB_004bfc7d:
  local_18 = (float)param_2;
  local_14 = (float)param_3;
  local_c[0] = in_EAX;
  FUN_005eef70((int *)(DAT_007a08e8 + 4),(float *)&stack0x00000010,&local_18,0,local_c,param_1);
  FUN_00499328();
  FUN_004332d7();
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
  if (iVar1 != 0) {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
  }
  FUN_005ede80(param_2);
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
  param_3 = 0;
  FUN_005eeb30();
  FUN_00499328();
  if (iVar1 != 0) {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  }
  FUN_0040c332(&param_2);
  return param_1;
}

