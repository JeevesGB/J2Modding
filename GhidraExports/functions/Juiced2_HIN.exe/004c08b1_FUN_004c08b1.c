// FUN_004c08b1 at 004c08b1

void FUN_004c08b1(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x410 + *unaff_ESI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004c1447(uVar2);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 0x410;
  if (iVar1 != 0) {
    FUN_004c0ec9();
  }
  return;
}

