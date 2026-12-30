// FUN_005a8770 at 005a8770

void FUN_005a8770(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != unaff_ESI[2] + -4) {
    *unaff_ESI = *unaff_ESI + 4;
    return;
  }
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  iVar1 = unaff_ESI[3];
  unaff_ESI[3] = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  unaff_ESI[1] = iVar1;
  unaff_ESI[2] = iVar1 + 0x80;
  *unaff_ESI = unaff_ESI[1];
  return;
}

