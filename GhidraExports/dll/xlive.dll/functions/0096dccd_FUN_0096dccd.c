// FUN_0096dccd at 0096dccd

uint FUN_0096dccd(int param_1,byte param_2,int param_3)

{
  DWORD DVar1;
  
  DVar1 = 1;
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      if (param_3 + -1 + *(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x14)) {
        return 0;
      }
      DVar1 = 2;
    }
    else if (param_3 == 0) {
      return 0;
    }
  }
  else {
    if (param_3 == *(int *)(param_1 + 0x14)) {
      return 0;
    }
    DVar1 = 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 8),param_3,(PLONG)0x0,DVar1);
  if (DVar1 != 0xffffffff) {
    *(DWORD *)(param_1 + 0x14) = DVar1;
    *(DWORD *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - DVar1;
    return 0;
  }
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    return DVar1 & 0xffff | 0x80070000;
  }
  return DVar1;
}

