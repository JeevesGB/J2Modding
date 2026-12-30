// FUN_00693710 at 00693710

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_00693710(uint param_1)

{
  uint *Addend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  LONG LVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_ESI;
  uint uVar8;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_00694880(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar4);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      local_c = uVar7;
      if (param_1 <= uVar7) {
        local_c = param_1;
      }
      uVar8 = 0;
      piVar6 = piVar4;
      if (local_c != 0) {
        do {
          if (piVar6 != (int *)0x0) {
            iVar2 = *(int *)(*unaff_ESI + uVar8 * 4);
            *piVar6 = iVar2;
            if (iVar2 != 0) {
              InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2),0x4000)
              ;
            }
          }
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar8 < local_c);
      }
      local_c = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          piVar6 = (int *)(*unaff_ESI + local_c * 4);
          iVar2 = *piVar6;
          if (iVar2 != 0) {
            piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
            Addend = (uint *)(piVar1 + 1);
            LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
            if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
              uVar8 = *Addend;
              pcVar3 = *(code **)(*piVar1 + 8);
              *Addend = 0xd0d0d0d0;
              (*pcVar3)(~(uVar8 >> 0x1f) & 1);
            }
            *piVar6 = 0;
          }
          local_c = local_c + 1;
        } while (local_c < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)piVar4;
    unaff_ESI[1] = (int)(piVar4 + uVar7);
    unaff_ESI[2] = param_1;
  }
  else {
    uVar7 = param_1;
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      do {
        iVar2 = *unaff_ESI;
        if (*(int *)(iVar2 + uVar7 * 4) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar2 + uVar7 * 4) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 4;
      return;
    }
  }
  return;
}

