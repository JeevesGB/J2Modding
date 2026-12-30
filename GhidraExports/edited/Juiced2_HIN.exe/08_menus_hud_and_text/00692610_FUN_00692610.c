// FUN_00692610 at 00692610

void FUN_00692610(uint param_1)

{
  int *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_00692750();
    return;
  }
  if ((uint)in_EAX[2] < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 << 7,0x10,0,0,piVar1);
    uVar3 = in_EAX[1] - *in_EAX >> 7;
    if (*in_EAX != 0) {
      local_8 = uVar3;
      if (param_1 <= uVar3) {
        local_8 = param_1;
      }
      if (local_8 != 0) {
        iVar4 = 0;
        puVar5 = puVar2;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            FUN_00692bf0(puVar5,(undefined4 *)(*in_EAX + iVar4));
          }
          iVar4 = iVar4 + 0x80;
          puVar5 = puVar5 + 0x20;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      uVar6 = 0;
      if (in_EAX[1] - *in_EAX >> 7 != 0) {
        iVar4 = 0;
        do {
          FUN_0066d080((int *)(iVar4 + 0x68 + *in_EAX));
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 0x80;
        } while (uVar6 < (uint)(in_EAX[1] - *in_EAX >> 7));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar2;
    in_EAX[1] = (int)(puVar2 + uVar3 * 0x20);
    in_EAX[2] = param_1;
  }
  else {
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 7)) {
      iVar4 = param_1 << 7;
      uVar3 = param_1;
      do {
        FUN_0066d080((int *)(iVar4 + 0x68 + *in_EAX));
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x80;
      } while (uVar3 < (uint)(in_EAX[1] - *in_EAX >> 7));
    }
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 7)) {
      in_EAX[1] = param_1 * 0x80 + *in_EAX;
      return;
    }
  }
  return;
}

