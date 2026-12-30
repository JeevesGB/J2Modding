// FUN_004998ec at 004998ec

void FUN_004998ec(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  uint uVar4;
  uint local_10;
  uint local_c;
  int *local_8;
  
  uVar4 = param_1;
  if (param_1 == 0) {
    uVar4 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (uVar4 != 0) {
      do {
        piVar3 = (int *)(*unaff_ESI + param_1 * 4);
        if (*piVar3 != 0) {
          FUN_0056f0d0();
          *piVar3 = 0;
        }
        param_1 = param_1 + 1;
      } while (param_1 < uVar4);
    }
    piVar3 = (int *)*unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = (int *)FUN_00401086(param_1 << 2);
    uVar4 = unaff_ESI[1] - *unaff_ESI >> 2;
    if (*unaff_ESI != 0) {
      local_c = uVar4;
      if (param_1 <= uVar4) {
        local_c = param_1;
      }
      local_10 = 0;
      local_8 = piVar3;
      if (local_c != 0) {
        do {
          if ((local_8 != (int *)0x0) &&
             (iVar2 = *(int *)(*unaff_ESI + local_10 * 4), *local_8 = iVar2, iVar2 != 0)) {
            FUN_0056f0c0();
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + 1;
        } while (local_10 < local_c);
      }
      local_8 = (int *)0x0;
      if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
        do {
          piVar1 = (int *)(*unaff_ESI + (int)local_8 * 4);
          if (*piVar1 != 0) {
            FUN_0056f0d0();
            *piVar1 = 0;
          }
          local_8 = (int *)((int)local_8 + 1);
        } while (local_8 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)piVar3;
    piVar3 = piVar3 + uVar4;
    unaff_ESI[2] = param_1;
  }
  else {
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2)) {
      do {
        piVar3 = (int *)(*unaff_ESI + param_1 * 4);
        if (*piVar3 != 0) {
          FUN_0056f0d0();
          *piVar3 = 0;
        }
        param_1 = param_1 + 1;
      } while (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    if ((uint)(unaff_ESI[1] - *unaff_ESI >> 2) <= uVar4) {
      return;
    }
    piVar3 = (int *)(*unaff_ESI + uVar4 * 4);
  }
  unaff_ESI[1] = (int)piVar3;
  return;
}

