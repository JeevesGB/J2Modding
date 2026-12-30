// FUN_00694540 at 00694540

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_00694540(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_ESI;
  int iVar6;
  int *piVar7;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_00694a90(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    iVar6 = FUN_0056e300(param_1 * 0x14,0x10,0,0,piVar4);
    uVar5 = (unaff_ESI[1] - *unaff_ESI) / 0x14;
    if (*unaff_ESI != 0) {
      local_c = uVar5;
      if (param_1 <= uVar5) {
        local_c = param_1;
      }
      if (local_c != 0) {
        piVar4 = (int *)(iVar6 + 8);
        do {
          if (piVar4 != (int *)0x8) {
            piVar7 = (int *)((int)piVar4 + *unaff_ESI + (-8 - iVar6));
            iVar1 = *piVar7;
            piVar4[-2] = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
            }
            piVar4[-1] = piVar7[1];
            *piVar4 = piVar7[2];
            piVar4[1] = piVar7[3];
            piVar4[2] = piVar7[4];
          }
          piVar4 = piVar4 + 5;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar1 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      uVar2 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x14 + iVar1 != iVar1) {
        local_c = 0;
        do {
          piVar4 = (int *)(*unaff_ESI + local_c);
          if (piVar4[1] != 0) {
            FUN_0056e3b0(piVar4[1]);
            piVar4[1] = 0;
          }
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            *piVar4 = 0;
            piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
            uVar3 = InterlockedDecrement(piVar7 + 1);
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*piVar7 + 0xc))();
              }
              FUN_0056f130();
            }
          }
          iVar1 = *piVar4;
          piVar4[2] = 0;
          if (iVar1 != 0) {
            piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
            uVar3 = InterlockedDecrement(piVar7 + 1);
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*piVar7 + 0xc))();
              }
              FUN_0056f130();
            }
            *piVar4 = 0;
          }
          local_c = local_c + 0x14;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar6;
    unaff_ESI[1] = iVar6 + uVar5 * 0x14;
    unaff_ESI[2] = param_1;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14)) {
      iVar6 = param_1 * 0x14;
      uVar5 = param_1;
      do {
        iVar1 = *(int *)(*unaff_ESI + 4 + iVar6);
        piVar4 = (int *)(*unaff_ESI + iVar6);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
          piVar4[1] = 0;
        }
        if (*piVar4 != 0) {
          *piVar4 = 0;
          FUN_0056cd30();
        }
        iVar1 = *piVar4;
        piVar4[2] = 0;
        if (iVar1 != 0) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
          uVar2 = InterlockedDecrement(piVar7 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar4 = 0;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x14;
      } while (uVar5 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14));
    }
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 0x14;
      return;
    }
  }
  return;
}

