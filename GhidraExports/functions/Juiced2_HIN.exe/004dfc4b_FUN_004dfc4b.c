// FUN_004dfc4b at 004dfc4b

void FUN_004dfc4b(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x20 + *unaff_ESI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004e03c0(unaff_ESI,uVar2);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 0x20;
  if (iVar1 != 0) {
    FUN_004c053d();
    FUN_0040c924((undefined4 *)(iVar1 + 0x10));
  }
  return;
}

