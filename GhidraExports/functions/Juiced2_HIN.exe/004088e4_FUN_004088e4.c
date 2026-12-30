// FUN_004088e4 at 004088e4

void FUN_004088e4(int param_1,char *param_2)

{
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_10,"cars",0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&local_10);
  FUN_00639400(local_c,(int *)&param_2,param_2,0,2,3);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_2);
  FUN_0040896a(param_1,&local_8);
  FUN_0040c332(&local_8);
  FUN_0040c332((int *)&local_c);
  return;
}

