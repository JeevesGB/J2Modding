// FUN_004c16fd at 004c16fd

void FUN_004c16fd(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_004c09a2();
  }
  else if ((uint)in_EAX[2] < param_1) {
    iVar3 = FUN_00401086(param_1 * 0x70);
    uVar4 = (in_EAX[1] - *in_EAX) / 0x70;
    if (*in_EAX != 0) {
      iVar1 = iVar3;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_004c0f0c(iVar1);
        }
        iVar1 = iVar1 + 0x70;
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x70 != 0) {
        do {
          FUN_004bd8fd();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x70));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar3;
    in_EAX[1] = uVar4 * 0x70 + iVar3;
    in_EAX[2] = param_1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x70)) {
      do {
        FUN_004bd8fd();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x70));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x70)) {
      in_EAX[1] = param_1 * 0x70 + *in_EAX;
    }
  }
  return;
}

