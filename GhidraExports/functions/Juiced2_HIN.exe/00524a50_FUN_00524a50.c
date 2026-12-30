// FUN_00524a50 at 00524a50

void FUN_00524a50(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  uint uVar6;
  
  uVar1 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    iVar3 = FUN_00401086(param_1 << 5);
    uVar6 = unaff_ESI[1] - *unaff_ESI >> 5;
    if (*unaff_ESI != 0) {
      uVar2 = uVar6;
      if (param_1 <= uVar6) {
        uVar2 = param_1;
      }
      param_1 = uVar2;
      if (param_1 != 0) {
        puVar5 = (undefined4 *)(iVar3 + 0x18);
        do {
          if (puVar5 != (undefined4 *)0x18) {
            puVar4 = (undefined4 *)((int)puVar5 + *unaff_ESI + (-0x18 - iVar3));
            puVar5[-6] = *puVar4;
            puVar5[-5] = puVar4[1];
            puVar5[-4] = puVar4[2];
            puVar5[-2] = puVar4[4];
            puVar5[-1] = puVar4[5];
            *puVar5 = puVar4[6];
          }
          puVar5 = puVar5 + 8;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar3;
    unaff_ESI[1] = uVar6 * 0x20 + iVar3;
    unaff_ESI[2] = uVar1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 5)) {
    unaff_ESI[1] = param_1 * 0x20 + *unaff_ESI;
  }
  return;
}

