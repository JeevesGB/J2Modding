// FUN_00499ae1 at 00499ae1

void FUN_00499ae1(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EDI;
  uint local_10;
  uint local_c;
  int *local_8;
  
  if (param_1 == 0) {
    uVar3 = unaff_EDI[1] - *unaff_EDI >> 2;
    if (uVar3 != 0) {
      do {
        FUN_00499328();
        param_1 = param_1 + 1;
      } while (param_1 < uVar3);
    }
    piVar2 = (int *)*unaff_EDI;
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    piVar2 = (int *)FUN_00401086(param_1 << 2);
    uVar3 = unaff_EDI[1] - *unaff_EDI >> 2;
    if (*unaff_EDI != 0) {
      local_c = uVar3;
      if (param_1 <= uVar3) {
        local_c = param_1;
      }
      local_10 = 0;
      local_8 = piVar2;
      if (local_c != 0) {
        do {
          if ((local_8 != (int *)0x0) &&
             (iVar1 = *(int *)(*unaff_EDI + local_10 * 4), *local_8 = iVar1, iVar1 != 0)) {
            FUN_0056f0c0();
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + 1;
        } while (local_10 < local_c);
      }
      local_8 = (int *)0x0;
      if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
        do {
          FUN_00499328();
          local_8 = (int *)((int)local_8 + 1);
        } while (local_8 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = (int)piVar2;
    piVar2 = piVar2 + uVar3;
    unaff_EDI[2] = param_1;
  }
  else {
    uVar3 = param_1;
    if (param_1 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2)) {
      do {
        FUN_00499328();
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
    }
    if ((uint)(unaff_EDI[1] - *unaff_EDI >> 2) <= param_1) {
      return;
    }
    piVar2 = (int *)(*unaff_EDI + param_1 * 4);
  }
  unaff_EDI[1] = (int)piVar2;
  return;
}

