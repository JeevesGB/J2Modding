// FUN_005a6ee0 at 005a6ee0

void FUN_005a6ee0(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *unaff_ESI;
  uint uVar7;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(param_1 * 8,0x10,0,0,piVar2);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 3;
    if (*unaff_ESI != 0) {
      uVar6 = uVar7;
      if (param_1 <= uVar7) {
        uVar6 = param_1;
      }
      uVar4 = 0;
      puVar5 = puVar3;
      if (uVar6 != 0) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            iVar1 = *unaff_ESI;
            *puVar5 = *(undefined4 *)(iVar1 + uVar4 * 8);
            puVar5[1] = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
          }
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 2;
        } while (uVar4 < uVar6);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar3;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = (int)(puVar3 + uVar7 * 2);
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3)) {
    unaff_ESI[1] = *unaff_ESI + param_1 * 8;
    return;
  }
  return;
}

