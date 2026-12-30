// FUN_004ead2c at 004ead2c

DWORD FUN_004ead2c(int *param_1,LPCWSTR param_2,int param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  int iVar4;
  
  iVar1 = FUN_00543191(0x210);
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  DVar2 = FID_conflict__StringCchCopyW_12(iVar1,0x104,param_2);
  if ((int)DVar2 < 0) goto LAB_004eadf5;
  if (param_3 == 0) {
    *(undefined4 *)(iVar1 + 0x208) = 0xffffffff;
  }
  else {
    SetLastError(0);
    pvVar3 = CreateFileW(param_2,0xc0000000,4,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    *(HANDLE *)(iVar1 + 0x208) = pvVar3;
    if (pvVar3 == (HANDLE)0xffffffff) {
      DVar2 = GetLastError();
      if (DVar2 == 0) {
        DVar2 = 0x507;
      }
      else if ((int)DVar2 < 1) goto LAB_004eadf5;
      DVar2 = DVar2 & 0xffff | 0x80070000;
      goto LAB_004eadf5;
    }
  }
  iVar4 = *param_1;
  if (param_4 == 0) {
    if (iVar4 == 0) goto LAB_004eadd7;
    for (; *(int *)(iVar4 + 0x20c) != 0; iVar4 = *(int *)(iVar4 + 0x20c)) {
    }
    *(int *)(iVar4 + 0x20c) = iVar1;
    *(undefined4 *)(iVar1 + 0x20c) = 0;
  }
  else {
    *(int *)(iVar1 + 0x20c) = iVar4;
LAB_004eadd7:
    *param_1 = iVar1;
  }
  iVar1 = 0;
LAB_004eadf5:
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
  }
  return DVar2;
}

