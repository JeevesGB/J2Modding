// FUN_0066f470 at 0066f470

void FUN_0066f470(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(unaff_EDI[8] * 0x14,0x10,0,0,piVar2);
  uVar5 = 0;
  if (unaff_EDI[8] != 0) {
    iVar6 = iVar3;
    do {
      iVar1 = unaff_EDI[6];
      if (unaff_EDI[5] == unaff_EDI[4] + iVar1 * 4) {
        uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar4 = 1;
        }
        FUN_005ceab0(uVar4);
      }
      piVar2 = (int *)unaff_EDI[5];
      unaff_EDI[5] = (int)(piVar2 + 1);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar6;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x14;
    } while (uVar5 < (uint)unaff_EDI[8]);
  }
  iVar6 = unaff_EDI[2];
  if (unaff_EDI[1] == *unaff_EDI + iVar6 * 4) {
    uVar5 = ((uint)(iVar6 * 3) >> 1) + 1;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar2 = (int *)unaff_EDI[1];
  unaff_EDI[1] = (int)(piVar2 + 1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
  }
  unaff_EDI[8] = unaff_EDI[8] << 1;
  return;
}

