// FUN_009c4f96 at 009c4f96

uint __fastcall FUN_009c4f96(int param_1)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD local_10;
  undefined1 local_c [4];
  DWORD local_8;
  
  uVar1 = FUN_00982f98(local_c,&local_8);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + local_8;
  if (*(char *)(param_1 + 0x50) == '\0') {
    if (*(int *)(param_1 + 0x154) != 0) {
      uVar1 = FUN_0088cdbe(*(undefined4 *)(param_1 + 0x48),local_8);
      return uVar1;
    }
    if (*(HANDLE *)(param_1 + 0x15c) == (HANDLE)0xffffffff) {
      return 0x8000ffff;
    }
    BVar2 = WriteFile(*(HANDLE *)(param_1 + 0x15c),*(LPCVOID *)(param_1 + 0x48),local_8,&local_10,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if ((int)DVar3 < 1) {
        return DVar3;
      }
      return DVar3 & 0xffff | 0x80070000;
    }
  }
  else {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_8;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - local_8;
  }
  return 0;
}

