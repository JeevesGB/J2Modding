// FUN_0066eea0 at 0066eea0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0066eea0(uint param_1)

{
  uint *Addend;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  LONG LVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_ESI;
  uint uVar7;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_0066d7f0(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    piVar3 = (int *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar3);
    uVar6 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      local_c = uVar6;
      if (param_1 <= uVar6) {
        local_c = param_1;
      }
      uVar7 = 0;
      piVar5 = piVar3;
      if (local_c != 0) {
        do {
          if (piVar5 != (int *)0x0) {
            iVar1 = *(int *)(*unaff_ESI + uVar7 * 4);
            *piVar5 = iVar1;
            if (iVar1 != 0) {
              InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
            }
          }
          uVar7 = uVar7 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar7 < local_c);
      }
      local_c = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          iVar1 = *unaff_ESI;
          piVar5 = *(int **)(iVar1 + local_c * 4);
          if (piVar5 != (int *)0x0) {
            Addend = (uint *)(piVar5 + 1);
            LVar4 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
            if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
              uVar7 = *Addend;
              pcVar2 = *(code **)(*piVar5 + 8);
              *Addend = 0xd0d0d0d0;
              (*pcVar2)(~(uVar7 >> 0x1f) & 1);
            }
            *(undefined4 *)(iVar1 + local_c * 4) = 0;
          }
          local_c = local_c + 1;
        } while (local_c < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)piVar3;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = (int)(piVar3 + uVar6);
  }
  else {
    uVar6 = param_1;
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      do {
        iVar1 = *unaff_ESI;
        if (*(int *)(iVar1 + uVar6 * 4) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar1 + uVar6 * 4) = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 4;
      return;
    }
  }
  return;
}

