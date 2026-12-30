// FUN_0047f55c at 0047f55c

void FUN_0047f55c(uint param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    FUN_0040c70b();
  }
  else {
    if ((uint)in_EAX[2] < param_1) {
      iVar1 = FUN_00401086(param_1 << 3);
      uVar3 = in_EAX[1] - *in_EAX >> 3;
      if (*in_EAX != 0) {
        local_c = uVar3;
        if (param_1 <= uVar3) {
          local_c = param_1;
        }
        local_10 = 0;
        local_8 = iVar1;
        if (local_c != 0) {
          do {
            if (local_8 != 0) {
              FUN_0042a234();
            }
            local_10 = local_10 + 1;
            local_8 = local_8 + 8;
          } while (local_10 < local_c);
        }
        param_1 = 0;
        if (in_EAX[1] - *in_EAX >> 3 != 0) {
          do {
            FUN_0042a282(*in_EAX + param_1 * 8);
            param_1 = param_1 + 1;
          } while (param_1 < (uint)(in_EAX[1] - *in_EAX >> 3));
        }
        FUN_0056e3b0(*in_EAX);
      }
      *in_EAX = iVar1;
      iVar1 = iVar1 + uVar3 * 8;
      in_EAX[2] = uVar2;
    }
    else {
      if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 3)) {
        do {
          FUN_0042a282(*in_EAX + uVar2 * 8);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(in_EAX[1] - *in_EAX >> 3));
      }
      if ((uint)(in_EAX[1] - *in_EAX >> 3) <= param_1) {
        return;
      }
      iVar1 = *in_EAX + param_1 * 8;
    }
    in_EAX[1] = iVar1;
  }
  return;
}

