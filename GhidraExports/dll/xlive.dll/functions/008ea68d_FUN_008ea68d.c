// FUN_008ea68d at 008ea68d

DWORD __fastcall FUN_008ea68d(int param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD local_10;
  LPCVOID local_c;
  DWORD local_8;
  
  local_c = (LPCVOID)0x0;
  local_8 = *(int *)(*(int *)(param_1 + 8) + 0x3c) - *(int *)(*(int *)(param_1 + 8) + 0x40);
  if ((local_8 == 0) || (DVar1 = FUN_00982ac9(&local_c,&local_8), -1 < (int)DVar1)) {
    BVar2 = WriteFile(*(HANDLE *)(param_1 + 0x1f48),local_c,local_8,&local_10,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      FUN_008d7e0f(local_8,0);
      DVar1 = FUN_008ea4b5();
    }
  }
  return DVar1;
}

