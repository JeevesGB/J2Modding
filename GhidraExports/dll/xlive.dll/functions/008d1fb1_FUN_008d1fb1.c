// FUN_008d1fb1 at 008d1fb1

int __fastcall FUN_008d1fb1(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_00ab5508 + 0x10))();
    if (iVar1 < 0) {
      if (*(int *)(param_1 + 0x29c) < 0) {
        return iVar1;
      }
      iVar2 = (**(code **)(*DAT_00ab5508 + 0x20))();
      if (iVar2 == 0) {
        return iVar1;
      }
      *(int *)(param_1 + 0x29c) = iVar1;
      (**(code **)(*DAT_00ab5508 + 0xc))();
      iVar1 = (**(code **)(*DAT_00ab5508 + 8))();
      if (-1 < iVar1) {
        return 0;
      }
      return iVar1;
    }
    iVar2 = (**(code **)(*DAT_00ab5508 + 0x20))();
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x29c) = iVar1;
  }
  return 0x1510f0;
}

