// FUN_004c1b66 at 004c1b66

void FUN_004c1b66(uint param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_004c0c61();
  }
  else if ((uint)in_EAX[2] < param_1) {
    iVar1 = FUN_00401086(param_1 * 0x8c);
    uVar2 = (in_EAX[1] - *in_EAX) / 0x8c;
    if (*in_EAX != 0) {
      local_10 = uVar2;
      if (param_1 <= uVar2) {
        local_10 = param_1;
      }
      if (local_10 != 0) {
        local_c = 0;
        local_8 = iVar1;
        do {
          if (local_8 != 0) {
            FUN_004c0fab(local_8,(int *)(*in_EAX + local_c));
          }
          local_c = local_c + 0x8c;
          local_8 = local_8 + 0x8c;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x8c != 0) {
        do {
          FUN_004be6de();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x8c));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar1;
    in_EAX[1] = uVar2 * 0x8c + iVar1;
    in_EAX[2] = param_1;
  }
  else {
    local_c = param_1;
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x8c)) {
      do {
        FUN_004be6de();
        local_c = local_c + 1;
      } while (local_c < (uint)((in_EAX[1] - *in_EAX) / 0x8c));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x8c)) {
      in_EAX[1] = param_1 * 0x8c + *in_EAX;
    }
  }
  return;
}

