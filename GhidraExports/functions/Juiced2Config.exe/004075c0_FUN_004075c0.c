// FUN_004075c0 at 004075c0

DWORD * FUN_004075c0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00407f38();
  if (pDVar1 == (DWORD *)0x0) {
    return (DWORD *)&DAT_004152b8;
  }
  return pDVar1 + 2;
}

