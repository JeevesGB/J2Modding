// FUN_005f29d0 at 005f29d0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_005f29d0(uint param_1)

{
  uint *Addend;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  uint uVar7;
  int *unaff_ESI;
  uint uVar8;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_005f2d20(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_0056e300(param_1 * 8,0x10,0,0,piVar3);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 3;
    if (*unaff_ESI != 0) {
      local_c = uVar7;
      if (param_1 <= uVar7) {
        local_c = param_1;
      }
      uVar8 = 0;
      iVar6 = iVar4;
      if (local_c != 0) {
        do {
          if (iVar6 != 0) {
            iVar1 = *(int *)(*unaff_ESI + 4 + uVar8 * 8);
            *(int *)(iVar6 + 4) = iVar1;
            if (iVar1 != 0) {
              InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000)
              ;
            }
          }
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 8;
        } while (uVar8 < local_c);
      }
      local_c = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 3 != 0) {
        do {
          iVar6 = *unaff_ESI + local_c * 8;
          iVar1 = *(int *)(iVar6 + 4);
          if (iVar1 != 0) {
            piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
            Addend = (uint *)(piVar3 + 1);
            LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
            if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
              uVar8 = *Addend;
              pcVar2 = *(code **)(*piVar3 + 8);
              *Addend = 0xd0d0d0d0;
              (*pcVar2)(~(uVar8 >> 0x1f) & 1);
            }
            *(undefined4 *)(iVar6 + 4) = 0;
          }
          local_c = local_c + 1;
        } while (local_c < (uint)(unaff_ESI[1] - *unaff_ESI >> 3));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar4;
    unaff_ESI[1] = iVar4 + uVar7 * 8;
    unaff_ESI[2] = param_1;
  }
  else {
    uVar7 = param_1;
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3)) {
      do {
        iVar4 = *unaff_ESI;
        if (*(int *)(iVar4 + 4 + uVar7 * 8) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar4 + uVar7 * 8 + 4) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 8;
      return;
    }
  }
  return;
}

