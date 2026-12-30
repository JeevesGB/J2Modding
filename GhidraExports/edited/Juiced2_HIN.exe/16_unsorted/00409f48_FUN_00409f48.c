// FUN_00409f48 at 00409f48

void FUN_00409f48(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int local_8;
  
  if (param_1 == 0) {
    piVar1 = FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_8,"cars",0,2,3);
    pcVar2 = "shared";
  }
  else {
    piVar1 = FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_8,"cars",0,2,3);
    pcVar2 = "lo_shared";
  }
  FUN_00639400((int *)*piVar1,&param_1,pcVar2,0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&param_1);
  FUN_0040c332(&local_8);
  return;
}

