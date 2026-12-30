// FUN_005f8380 at 005f8380

undefined4 * FUN_005f8380(uint param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_14;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_005f86d0();
    return puVar2;
  }
  if ((uint)in_EAX[2] < param_1) {
    piVar3 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 * 0x14,0x10,0,0,piVar3);
    uVar5 = (in_EAX[1] - *in_EAX) / 0x14;
    if (*in_EAX != 0) {
      local_14 = uVar5;
      if (param_1 <= uVar5) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar6 = 0;
        puVar4 = puVar2;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar1 = *in_EAX;
            *puVar4 = *(undefined4 *)(iVar1 + iVar6);
            FUN_005f82f0(puVar4 + 1,(int *)(iVar1 + iVar6 + 4));
          }
          iVar6 = iVar6 + 0x14;
          puVar4 = puVar4 + 5;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar6 = in_EAX[1] - *in_EAX >> 0x1f;
      uVar7 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x14 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          FUN_005f7d20((int *)(iVar6 + 4 + *in_EAX));
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < (uint)((in_EAX[1] - *in_EAX) / 0x14));
      }
      FUN_0056e3b0(*in_EAX);
    }
    puVar4 = puVar2 + uVar5 * 5;
    *in_EAX = (int)puVar2;
    in_EAX[2] = param_1;
    in_EAX[1] = (int)puVar4;
  }
  else {
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x14)) {
      iVar6 = param_1 * 0x14;
      uVar5 = param_1;
      do {
        FUN_005f7d20((int *)(iVar6 + 4 + *in_EAX));
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x14;
      } while (uVar5 < (uint)((in_EAX[1] - *in_EAX) / 0x14));
    }
    iVar6 = in_EAX[1] - *in_EAX;
    puVar4 = (undefined4 *)(iVar6 * 0x66666667);
    if (param_1 < (uint)(iVar6 / 0x14)) {
      puVar2 = (undefined4 *)(*in_EAX + param_1 * 0x14);
      in_EAX[1] = (int)puVar2;
      return puVar2;
    }
  }
  return puVar4;
}

