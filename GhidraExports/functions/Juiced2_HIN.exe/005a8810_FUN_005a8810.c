// FUN_005a8810 at 005a8810

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_005a8810(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_ESI;
  uint uVar6;
  
  if (param_1 == 0) {
    FUN_005a8cb0(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar4);
    uVar3 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      uVar2 = param_1;
      if (uVar3 < param_1) {
        uVar2 = uVar3;
      }
      uVar6 = 0;
      piVar5 = piVar4;
      if (uVar2 != 0) {
        do {
          if (piVar5 != (int *)0x0) {
            iVar1 = *(int *)(*unaff_ESI + uVar6 * 4);
            *piVar5 = iVar1;
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(iVar1 + 4));
            }
          }
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar6 < uVar2);
      }
      uVar2 = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          iVar1 = *unaff_ESI;
          piVar5 = *(int **)(iVar1 + uVar2 * 4);
          if (piVar5 != (int *)0x0) {
            uVar6 = InterlockedDecrement(piVar5 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar5 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)piVar4;
    unaff_ESI[1] = (int)(piVar4 + uVar3);
    unaff_ESI[2] = param_1;
  }
  else {
    uVar3 = param_1;
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      do {
        iVar1 = *unaff_ESI;
        piVar4 = *(int **)(iVar1 + uVar3 * 4);
        if (piVar4 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar4 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar1 + uVar3 * 4) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 4;
      return;
    }
  }
  return;
}

