// FUN_00588950 at 00588950

undefined4 * FUN_00588950(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_ESI;
  uint local_8;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return (undefined4 *)*unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(param_1 * 0x160,0x10,0,0,piVar3);
    uVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x160;
    if (*unaff_ESI != 0) {
      local_8 = uVar1;
      if (param_1 <= uVar1) {
        local_8 = param_1;
      }
      if (local_8 != 0) {
        param_1 = 0;
        puVar6 = puVar4;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            FUN_00587650(puVar6,(undefined4 *)(*unaff_ESI + param_1));
          }
          param_1 = param_1 + 0x160;
          puVar6 = puVar6 + 0x58;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar4;
    unaff_ESI[1] = (int)(puVar4 + uVar1 * 0x58);
    unaff_ESI[2] = uVar2;
  }
  else {
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    puVar4 = (undefined4 *)(iVar5 * 0x2e8ba2e9);
    if (param_1 < (uint)(iVar5 / 0x160)) {
      unaff_ESI[1] = param_1 * 0x160 + *unaff_ESI;
      return puVar4;
    }
  }
  return puVar4;
}

