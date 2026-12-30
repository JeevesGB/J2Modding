// FUN_0089c32d at 0089c32d

int __fastcall FUN_0089c32d(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0089c28c();
  if (-1 < iVar1) {
    iVar1 = FUN_00509157(1,0,4);
    *(int *)(param_1 + 0x1e0) = iVar1;
    if ((iVar1 == -1) || (iVar1 == 0)) {
      iVar1 = -0x7fffbffb;
    }
    else {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,400);
      FUN_0089c06e();
      iVar1 = FUN_0089bfc6();
      if (-1 < iVar1) {
        (**(code **)(*DAT_00a79abc + 4))(4);
      }
    }
  }
  return iVar1;
}

