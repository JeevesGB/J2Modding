// FUN_006bffa2 at 006bffa2

DWORD * FUN_006bffa2(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_006c026e();
  if (pDVar1 == (DWORD *)0x0) {
    return (DWORD *)&DAT_007658a8;
  }
  return pDVar1 + 2;
}

