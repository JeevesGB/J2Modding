// FUN_0042afb6 at 0042afb6

void FUN_0042afb6(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_0042a8c4();
  }
  else if ((uint)in_EAX[2] < param_1) {
    puVar3 = (undefined4 *)FUN_00401086(param_1 * 0x30);
    uVar4 = (in_EAX[1] - *in_EAX) / 0x30;
    if (*in_EAX != 0) {
      puVar1 = puVar3;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0042a9c7(puVar1);
        }
        puVar1 = puVar1 + 0xc;
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x30 != 0) {
        do {
          FUN_0042a9ad();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x30));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar3;
    in_EAX[1] = (int)(puVar3 + uVar4 * 0xc);
    in_EAX[2] = param_1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x30)) {
      do {
        FUN_0042a9ad();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x30));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x30)) {
      in_EAX[1] = param_1 * 0x30 + *in_EAX;
    }
  }
  return;
}

