// FUN_0066e6d0 at 0066e6d0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0066e6d0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *unaff_ESI;
  uint local_c;
  
  uVar7 = param_1;
  if (param_1 == 0) {
    FUN_0066f710(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(param_1 * 0x7c,0x10,0,0,piVar3);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x7c;
    if (*unaff_ESI != 0) {
      local_c = uVar2;
      if (param_1 <= uVar2) {
        local_c = param_1;
      }
      if (local_c != 0) {
        iVar8 = 0;
        iVar6 = iVar5;
        do {
          if (iVar6 != 0) {
            iVar1 = *unaff_ESI;
            FUN_0066dc30((undefined4 *)(iVar1 + iVar8));
            iVar1 = ((undefined4 *)(iVar1 + iVar8))[0x1e];
            *(int *)(iVar6 + 0x78) = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(iVar1 + 4));
            }
          }
          iVar8 = iVar8 + 0x7c;
          iVar6 = iVar6 + 0x7c;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar6 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      uVar9 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x7c + iVar6 != iVar6) {
        param_1 = 0;
        do {
          iVar6 = *unaff_ESI;
          piVar3 = *(int **)(param_1 + 0x78 + iVar6);
          if (piVar3 != (int *)0x0) {
            uVar4 = InterlockedDecrement(piVar3 + 1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(param_1 + 0x78 + iVar6) = 0;
          }
          param_1 = param_1 + 0x7c;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x7c));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar5;
    unaff_ESI[1] = uVar2 * 0x7c + iVar5;
    unaff_ESI[2] = uVar7;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x7c)) {
      iVar5 = param_1 * 0x7c;
      do {
        iVar6 = *unaff_ESI;
        piVar3 = *(int **)(iVar5 + 0x78 + iVar6);
        if (piVar3 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar3 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar5 + 0x78 + iVar6) = 0;
        }
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 0x7c;
      } while (uVar7 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x7c));
    }
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x7c)) {
      unaff_ESI[1] = param_1 * 0x7c + *unaff_ESI;
      return;
    }
  }
  return;
}

