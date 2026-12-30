// FUN_0046c13a at 0046c13a

void FUN_0046c13a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_c;
  int local_8;
  
  FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&local_c,"carsetups",0,2,3);
  (**(code **)*local_c)(&local_8,param_2,0);
  FUN_0046b8e6(param_1,&local_8);
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  FUN_0040c332((int *)&local_c);
  return;
}

