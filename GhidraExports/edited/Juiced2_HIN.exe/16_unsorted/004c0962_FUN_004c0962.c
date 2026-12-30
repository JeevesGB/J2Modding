// FUN_004c0962 at 004c0962

void FUN_004c0962(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x70 + *unaff_ESI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004c16fd(uVar2);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 0x70;
  if (iVar1 != 0) {
    FUN_004c0f0c(iVar1);
  }
  return;
}

