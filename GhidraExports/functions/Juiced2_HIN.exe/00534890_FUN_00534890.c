// FUN_00534890 at 00534890

void FUN_00534890(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint local_c;
  
  uVar5 = param_1;
  if (param_1 == 0) {
    FUN_00534d00();
    return;
  }
  if ((uint)in_EAX[2] < param_1) {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(param_1 * 0x90,0x10,0,0,piVar3);
    uVar1 = (in_EAX[1] - *in_EAX) / 0x90;
    if (*in_EAX != 0) {
      local_c = uVar1;
      if (param_1 <= uVar1) {
        local_c = param_1;
      }
      if (local_c != 0) {
        param_1 = 0;
        puVar6 = puVar4;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            FUN_00534f80(puVar6,(undefined4 *)(*in_EAX + param_1));
          }
          param_1 = param_1 + 0x90;
          puVar6 = puVar6 + 0x24;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar2 = in_EAX[1] - *in_EAX >> 0x1f;
      uVar7 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x90 + iVar2 != iVar2) {
        do {
          FUN_00535af0();
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)((in_EAX[1] - *in_EAX) / 0x90));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar4;
    in_EAX[1] = (int)(puVar4 + uVar1 * 0x24);
    in_EAX[2] = uVar5;
  }
  else {
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x90)) {
      do {
        FUN_00535af0();
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((in_EAX[1] - *in_EAX) / 0x90));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x90)) {
      in_EAX[1] = param_1 * 0x90 + *in_EAX;
      return;
    }
  }
  return;
}

