// FUN_004eff3d at 004eff3d

DWORD FUN_004eff3d(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)DVar1) {
    DVar1 = 0x80004005;
  }
  return DVar1;
}

