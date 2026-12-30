// FUN_0057b6d0 at 0057b6d0

void FUN_0057b6d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  FUN_0056e2b0(unaff_ESI);
  InitializeCriticalSection((LPCRITICAL_SECTION)*unaff_ESI);
  iVar2 = 0x1f;
  puVar1 = unaff_ESI + 4;
  do {
    puVar1[-1] = 0;
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  unaff_ESI[0xa1] = 0;
  unaff_ESI[0xa3] = 0;
  unaff_ESI[0xa2] = 0;
  unaff_ESI[0xa4] = 0;
  return;
}

