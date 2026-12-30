// FUN_004ce7b6 at 004ce7b6

void FUN_004ce7b6(int *param_1,int param_2)

{
  int *piVar1;
  int *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_1;
  FUN_0040c3a8();
  FUN_00639400(local_10,(int *)&param_1,s_Garage_00772d8c,0,2,3);
  (**(code **)(*param_1 + 0x40))(1);
  if (piVar1[0x23] != param_2) {
    if (*(int *)(piVar1[2] + 8) != 0) {
      FUN_005c5950(*(int *)(piVar1[2] + 8),(int *)&param_1);
    }
    FUN_005c5660();
    local_8 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
    if (local_8 != 0) {
      FUN_0056f0c0();
      FUN_00409b96(&local_8,local_c);
    }
    if (piVar1[0xe] != 0) {
      FUN_0044acb6();
      if (local_8 != 0) {
        FUN_00409b96(&local_8,local_c);
      }
    }
    FUN_0056f0d0();
    piVar1[0x23] = param_2;
    FUN_0040c332(&local_8);
  }
  FUN_0040c332((int *)&param_1);
  FUN_0040c332((int *)&local_10);
  return;
}

