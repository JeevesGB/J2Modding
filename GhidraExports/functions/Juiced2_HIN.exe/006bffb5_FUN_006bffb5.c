// FUN_006bffb5 at 006bffb5

DWORD * FUN_006bffb5(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_006c026e();
  if (pDVar1 == (DWORD *)0x0) {
    return (DWORD *)&DAT_007658ac;
  }
  return pDVar1 + 3;
}

