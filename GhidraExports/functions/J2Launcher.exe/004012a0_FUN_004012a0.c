// FUN_004012a0 at 004012a0

DWORD FUN_004012a0(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    DVar1 = 0x507;
  }
  return DVar1;
}

