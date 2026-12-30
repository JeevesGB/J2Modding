// FUN_0066e250 at 0066e250

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0066e250(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *unaff_ESI;
  undefined4 *puVar9;
  
  uVar6 = param_1;
  if (param_1 == 0) {
    FUN_0066f5f0(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar8 = FUN_0056e300(param_1 * 0x24,0x10,0,0,piVar3);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x24;
    if (*unaff_ESI != 0) {
      uVar7 = uVar2;
      if (param_1 <= uVar2) {
        uVar7 = param_1;
      }
      if (uVar7 != 0) {
        puVar9 = (undefined4 *)(iVar8 + 8);
        do {
          if (puVar9 != (undefined4 *)0x8) {
            puVar4 = (undefined4 *)((int)puVar9 + *unaff_ESI + (-8 - iVar8));
            puVar9[-2] = *puVar4;
            puVar9[-1] = puVar4[1];
            *puVar9 = puVar4[2];
            puVar9[2] = puVar4[4];
            iVar1 = puVar4[8];
            puVar9[6] = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(iVar1 + 4));
            }
          }
          puVar9 = puVar9 + 9;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      iVar1 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      uVar7 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x24 + iVar1 != iVar1) {
        param_1 = 0;
        do {
          iVar1 = *unaff_ESI;
          piVar3 = *(int **)(param_1 + 0x20 + iVar1);
          if (piVar3 != (int *)0x0) {
            uVar5 = InterlockedDecrement(piVar3 + 1);
            if ((uVar5 & 0x3fff) == 0) {
              if (0x4000 < (uVar5 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(param_1 + 0x20 + iVar1) = 0;
          }
          param_1 = param_1 + 0x24;
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x24));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar8;
    unaff_ESI[2] = uVar6;
    unaff_ESI[1] = iVar8 + uVar2 * 0x24;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x24)) {
      iVar8 = param_1 * 0x24;
      do {
        iVar1 = *unaff_ESI;
        piVar3 = *(int **)(iVar1 + 0x20 + iVar8);
        if (piVar3 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar3 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar1 + 0x20 + iVar8) = 0;
        }
        uVar6 = uVar6 + 1;
        iVar8 = iVar8 + 0x24;
      } while (uVar6 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x24));
    }
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x24)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 0x24;
      return;
    }
  }
  return;
}

