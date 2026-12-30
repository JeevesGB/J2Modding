// FUN_005239db at 005239db

void FUN_005239db(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  void *this;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    piVar1 = (int *)FUN_00522722();
    if (piVar1 != (int *)0x0) {
      FUN_005221bd(this,piVar1,param_2,param_3,(int *)(param_1 + 0x18));
    }
  }
  return;
}

