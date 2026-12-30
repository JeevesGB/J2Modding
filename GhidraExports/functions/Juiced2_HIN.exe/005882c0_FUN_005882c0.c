// FUN_005882c0 at 005882c0

void FUN_005882c0(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  uint uVar5;
  uint local_8;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 << 7,0x10,0,0,piVar1);
    uVar5 = unaff_ESI[1] - *unaff_ESI >> 7;
    if (*unaff_ESI != 0) {
      local_8 = uVar5;
      if (param_1 <= uVar5) {
        local_8 = param_1;
      }
      if (local_8 != 0) {
        iVar4 = 0;
        puVar3 = puVar2;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            FUN_0057ddc0(puVar3,(undefined4 *)(*unaff_ESI + iVar4));
          }
          iVar4 = iVar4 + 0x80;
          puVar3 = puVar3 + 0x20;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar2;
    unaff_ESI[1] = (int)(puVar2 + uVar5 * 0x20);
    unaff_ESI[2] = param_1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 7)) {
    unaff_ESI[1] = param_1 * 0x80 + *unaff_ESI;
    return;
  }
  return;
}

