// FUN_008d1f90 at 008d1f90

int FUN_008d1f90(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*DAT_00ab5508 + 0x14))(), iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}

