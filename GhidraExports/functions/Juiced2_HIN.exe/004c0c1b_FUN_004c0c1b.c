// FUN_004c0c1b at 004c0c1b

void FUN_004c0c1b(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x8c + *unaff_ESI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004c1b66(uVar2);
  }
  iVar1 = unaff_ESI[1];
  unaff_ESI[1] = iVar1 + 0x8c;
  if (iVar1 != 0) {
    FUN_004c0fab(iVar1,param_1);
  }
  return;
}

