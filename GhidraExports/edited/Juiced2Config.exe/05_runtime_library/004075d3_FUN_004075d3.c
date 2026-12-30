// FUN_004075d3 at 004075d3

DWORD * FUN_004075d3(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00407f38();
  if (pDVar1 == (DWORD *)0x0) {
    return (DWORD *)&DAT_004152bc;
  }
  return pDVar1 + 3;
}

