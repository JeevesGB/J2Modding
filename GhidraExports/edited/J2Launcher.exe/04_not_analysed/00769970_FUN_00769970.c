// FUN_00769970 at 00769970

void FUN_00769970(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  piVar1 = (int *)(*unaff_ESI + -4 + (unaff_ESI[5] + unaff_ESI[6]) * 4);
  iVar2 = *piVar1;
  *piVar1 = 0;
  if (unaff_ESI[5] == 0) {
    iVar3 = FUN_00763627(*unaff_ESI,unaff_ESI[6] << 2,s___crypto_lhash_lhash_c_00c80050,0x172);
    if (iVar3 == 0) {
      unaff_ESI[0x17] = unaff_ESI[0x17] + 1;
      return;
    }
    unaff_ESI[6] = (uint)unaff_ESI[6] >> 1;
    unaff_ESI[0xd] = unaff_ESI[0xd] + 1;
    unaff_ESI[4] = (uint)unaff_ESI[4] >> 1;
    unaff_ESI[5] = unaff_ESI[6] + -1;
    *unaff_ESI = iVar3;
  }
  else {
    unaff_ESI[5] = unaff_ESI[5] + -1;
  }
  unaff_ESI[3] = unaff_ESI[3] + -1;
  unaff_ESI[0xc] = unaff_ESI[0xc] + 1;
  piVar1 = (int *)(*unaff_ESI + unaff_ESI[5] * 4);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    *piVar1 = iVar2;
    return;
  }
  for (; *(int *)(iVar3 + 4) != 0; iVar3 = *(int *)(iVar3 + 4)) {
  }
  *(int *)(iVar3 + 4) = iVar2;
  return;
}

