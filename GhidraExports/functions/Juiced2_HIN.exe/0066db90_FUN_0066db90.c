// FUN_0066db90 at 0066db90

void FUN_0066db90(void)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
  }
  unaff_ESI[1] = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[3] = unaff_EDI[3];
  unaff_ESI[5] = unaff_EDI[5];
  unaff_ESI[6] = unaff_EDI[6];
  unaff_ESI[7] = unaff_EDI[7];
  unaff_ESI[9] = unaff_EDI[9];
  return;
}

