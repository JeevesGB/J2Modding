// FUN_0094cb70 at 0094cb70

void FUN_0094cb70(void)

{
  int iVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (DAT_00ab7c40 != (int *)0x0) {
    iVar1 = (**(code **)*DAT_00ab7c40)(DAT_00ab7c40,&DAT_0045b548,&local_8);
    if (-1 < iVar1) {
      if (DAT_00ab7c48 != (int *)0x0) {
        (**(code **)(*local_8 + 0x10))(local_8,DAT_00ab7c44);
        (**(code **)(*DAT_00ab7c48 + 8))(DAT_00ab7c48);
      }
      (**(code **)(*local_8 + 8))(local_8);
      (**(code **)(*DAT_00ab7c40 + 0x10))(DAT_00ab7c40);
      (**(code **)(*DAT_00ab7c40 + 8))(DAT_00ab7c40);
      DAT_00ab7c40 = (int *)0x0;
      if (DAT_00ab7c4c != 0) {
        CoUninitialize();
        DAT_00ab7c4c = 0;
      }
    }
  }
  return;
}

