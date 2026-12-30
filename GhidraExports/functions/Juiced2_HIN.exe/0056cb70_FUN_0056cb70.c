// FUN_0056cb70 at 0056cb70

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0056cb70(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_ESI;
  uint uVar7;
  
  if (param_1 == 0) {
    FUN_0056c500(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar4);
    uVar5 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      uVar3 = param_1;
      if (uVar5 < param_1) {
        uVar3 = uVar5;
      }
      uVar7 = 0;
      piVar6 = piVar4;
      if (uVar3 != 0) {
        do {
          if (piVar6 != (int *)0x0) {
            iVar1 = *(int *)(*unaff_ESI + uVar7 * 4);
            *piVar6 = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
            }
          }
          uVar7 = uVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar7 < uVar3);
      }
      uVar3 = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          iVar1 = *unaff_ESI;
          iVar2 = *(int *)(iVar1 + uVar3 * 4);
          if (iVar2 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
            uVar7 = InterlockedDecrement(piVar6 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar1 + uVar3 * 4) = 0;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)piVar4;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = (int)(piVar4 + uVar5);
  }
  else {
    uVar5 = param_1;
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      do {
        iVar1 = *unaff_ESI;
        iVar2 = *(int *)(iVar1 + uVar5 * 4);
        if (iVar2 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
          uVar3 = InterlockedDecrement(piVar4 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar1 + uVar5 * 4) = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 4;
      return;
    }
  }
  return;
}

