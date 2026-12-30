// FUN_00538fb9 at 00538fb9

void FUN_00538fb9(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00500492();
  if (iVar1 == 0) {
    FUN_004fe70f(param_1);
    iVar1 = FUN_0054752a(FUN_005388f1,param_1,0,&local_8);
    if (-1 < iVar1) {
      FUN_0054516f(local_8);
      FUN_0054514b(local_8);
    }
  }
  else {
    FUN_005382d7(*param_1,param_1[2],param_1 + 6,0);
  }
  return;
}

