// FUN_0091abdf at 0091abdf

int FUN_0091abdf(int *param_1)

{
  int iVar1;
  uint local_8;
  
  if (DAT_00ab5d50 != 0) {
    return -0x7fff0001;
  }
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  if ((param_1 != (int *)0x0) || (param_1 = &DAT_00ab5d68, DAT_00ab5d54 != &DAT_00ab5d68)) {
    iVar1 = (**(code **)*param_1)(param_1,0x42c00000);
    if (iVar1 < 0) goto LAB_0091ac20;
    iVar1 = (**(code **)(*param_1 + 8))(param_1,&local_8);
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 4))(param_1);
      goto LAB_0091ac20;
    }
    if (DAT_00ab5d54 != (int *)0x0) {
      (**(code **)(*DAT_00ab5d54 + 4))(DAT_00ab5d54);
    }
    DAT_00ab5d4c = ~(byte)local_8 & 1;
    DAT_00ab5d4d = (byte)(local_8 >> 1) & 1;
    DAT_00ab5d54 = param_1;
  }
  iVar1 = 0;
LAB_0091ac20:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  return iVar1;
}

