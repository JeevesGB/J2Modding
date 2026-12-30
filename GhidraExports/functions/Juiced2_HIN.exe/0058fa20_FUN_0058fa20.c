// FUN_0058fa20 at 0058fa20

void FUN_0058fa20(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *unaff_EDI;
  
  iVar4 = *unaff_EDI;
  if (iVar4 != 0) {
    FUN_0058f490();
    DAT_007adbf4 = DAT_007adbf4 - 1;
    *(short *)(DAT_007adbf0 + (uint)DAT_007adbf4 * 2) = (short)(iVar4 - DAT_007adbe8 >> 3);
    *unaff_EDI = 0;
  }
  piVar2 = unaff_EDI + 0x5c;
  iVar4 = unaff_EDI[0x5d] - unaff_EDI[0x5c] >> 0x1f;
  if ((unaff_EDI[0x5d] - unaff_EDI[0x5c]) / 0x58 + iVar4 == iVar4) {
    FUN_0058f5f0(7);
    return;
  }
  iVar4 = *piVar2;
  unaff_EDI[0x17] = *(int *)(iVar4 + 4);
  unaff_EDI[0x18] = *(int *)(iVar4 + 8);
  unaff_EDI[0x27] = *(int *)(iVar4 + 0x44);
  piVar1 = unaff_EDI + 0x28;
  FUN_005925d0(piVar1,(int *)(*piVar2 + 0x48));
  FUN_00593ba0((int)piVar2,(int *)*piVar2,(int *)*piVar2 + 0x16);
  unaff_EDI[0x2d] = 0;
  unaff_EDI[0x2c] = 0;
  iVar4 = unaff_EDI[0x29] - *piVar1 >> 0x1f;
  if ((unaff_EDI[0x29] - *piVar1) / 0x30 + iVar4 != iVar4) {
    do {
      piVar2 = (int *)(unaff_EDI[0x2c] * 0x30 + 0x28 + *piVar1);
      if ((*piVar2 == 0) || (iVar4 = (**(code **)(*(int *)*piVar2 + 0x3c))(), iVar4 == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        FUN_0058f5f0(3);
        return;
      }
      unaff_EDI[0x2c] = unaff_EDI[0x2c] + 1;
    } while ((uint)unaff_EDI[0x2c] < (uint)((unaff_EDI[0x29] - *piVar1) / 0x30));
  }
  FUN_0058f5f0(5);
  return;
}

