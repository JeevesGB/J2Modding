// FUN_00557e43 at 00557e43

int __thiscall FUN_00557e43(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_005577fa();
  if (-1 < iVar1) {
    iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"ErrorHUD",&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_00939082(local_8,L"ErrorHostElement",param_1 + 0x24);
      if (-1 < iVar1) {
        iVar1 = FUN_00509157(1,0,4);
        *(int *)(param_1 + 0x54) = iVar1;
        if ((iVar1 == -1) || (iVar1 == 0)) {
          iVar1 = -0x7fffbffb;
        }
        else {
          iVar1 = 0;
          FUN_00556eb1();
          FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,1000);
          *(undefined4 *)(param_1 + 8) = *param_2;
          DAT_00a71144 = param_1;
        }
      }
    }
  }
  *param_3 = 1;
  return iVar1;
}

