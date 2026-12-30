// FUN_004c0b6c at 004c0b6c

void FUN_004c0b6c(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x6c + *unaff_ESI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004c1985(uVar2);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 0x6c;
  if (iVar1 != 0) {
    FUN_004c0f61(iVar1);
  }
  return;
}

