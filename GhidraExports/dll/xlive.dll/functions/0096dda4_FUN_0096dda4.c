// FUN_0096dda4 at 0096dda4

DWORD FUN_0096dda4(undefined4 param_1,short *param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  LPCWSTR local_8;
  
  *param_3 = 0;
  piVar4 = (int *)0x0;
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
LAB_0096de80:
    if (-1 < (int)DVar1) goto LAB_0096de93;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  else {
    DVar1 = FUN_0093ebe7(&local_8,param_2);
    if ((-1 < (int)DVar1) && (DVar1 = FUN_0096db76(local_8), -1 < (int)DVar1)) {
      iVar2 = FUN_00936e15(0x20);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0096dd55();
      }
      if (piVar4 != (int *)0x0) {
        pvVar3 = CreateFileW(local_8,1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
        piVar4[2] = (int)pvVar3;
        piVar4[1] = (int)local_8;
        local_8 = (LPCWSTR)0x0;
        if ((HANDLE)piVar4[2] != (HANDLE)0xffffffff) {
          DVar1 = GetFileSize((HANDLE)piVar4[2],(LPDWORD)0x0);
          piVar4[3] = DVar1;
          if (DVar1 != 0xffffffff) {
            piVar4[4] = DVar1;
            *param_3 = piVar4;
            DVar1 = (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
            goto LAB_0096de80;
          }
        }
        DVar1 = GetLastError();
        if (0 < (int)DVar1) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
        goto LAB_0096de80;
      }
      DVar1 = 0x8007000e;
    }
  }
  *param_3 = 0;
LAB_0096de93:
  if (local_8 != (LPCWSTR)0x0) {
    FUN_00936e40(local_8);
  }
  return DVar1;
}

