// FUN_0045738f at 0045738f

void FUN_0045738f(uint param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_0045709f();
  }
  else if ((uint)in_EAX[2] < param_1) {
    iVar1 = FUN_00401086(param_1 * 0xf0);
    uVar2 = (in_EAX[1] - *in_EAX) / 0xf0;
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
            FUN_00457190(local_8,*in_EAX + local_c);
          }
          local_c = local_c + 0xf0;
          local_8 = local_8 + 0xf0;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      local_8 = 0;
      if ((in_EAX[1] - *in_EAX) / 0xf0 != 0) {
        do {
          FUN_00454eef();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0xf0));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar1;
    in_EAX[1] = uVar2 * 0xf0 + iVar1;
    in_EAX[2] = param_1;
  }
  else {
    local_c = param_1;
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0xf0)) {
      do {
        FUN_00454eef();
        local_c = local_c + 1;
      } while (local_c < (uint)((in_EAX[1] - *in_EAX) / 0xf0));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0xf0)) {
      in_EAX[1] = param_1 * 0xf0 + *in_EAX;
    }
  }
  return;
}

