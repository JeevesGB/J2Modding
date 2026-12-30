// FUN_004ff911 at 004ff911

void FUN_004ff911(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  uint uVar5;
  uint local_8;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)*unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    puVar3 = (undefined4 *)FUN_00401086(param_1 << 3);
    uVar5 = unaff_ESI[1] - *unaff_ESI >> 3;
    if (*unaff_ESI != 0) {
      local_8 = uVar5;
      if (param_1 <= uVar5) {
        local_8 = param_1;
      }
      param_1 = 0;
      puVar4 = puVar3;
      if (local_8 != 0) {
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar1 = *unaff_ESI;
            *puVar4 = *(undefined4 *)(iVar1 + param_1 * 8);
            puVar4[1] = *(undefined4 *)(iVar1 + 4 + param_1 * 8);
          }
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 2;
        } while (param_1 < local_8);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar3;
    puVar3 = puVar3 + uVar5 * 2;
    unaff_ESI[2] = uVar2;
  }
  else {
    if ((uint)(unaff_ESI[1] - *unaff_ESI >> 3) <= param_1) {
      return;
    }
    puVar3 = (undefined4 *)(*unaff_ESI + param_1 * 8);
  }
  unaff_ESI[1] = (int)puVar3;
  return;
}

