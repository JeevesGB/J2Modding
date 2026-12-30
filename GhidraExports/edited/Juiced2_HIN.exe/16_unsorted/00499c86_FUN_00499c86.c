// FUN_00499c86 at 00499c86

void FUN_00499c86(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  uint uVar4;
  uint local_10;
  uint local_c;
  int *local_8;
  
  uVar4 = param_1;
  if (param_1 == 0) {
    FUN_004992c5();
  }
  else {
    if ((uint)in_EAX[2] < param_1) {
      piVar3 = (int *)FUN_00401086(param_1 << 3);
      uVar4 = in_EAX[1] - *in_EAX >> 3;
      if (*in_EAX != 0) {
        local_c = uVar4;
        if (param_1 <= uVar4) {
          local_c = param_1;
        }
        local_10 = 0;
        local_8 = piVar3;
        if (local_c != 0) {
          do {
            if (local_8 != (int *)0x0) {
              piVar1 = (int *)(*in_EAX + local_10 * 8);
              iVar2 = *piVar1;
              *local_8 = iVar2;
              if (iVar2 != 0) {
                FUN_0056f0c0();
              }
              local_8[1] = piVar1[1];
            }
            local_10 = local_10 + 1;
            local_8 = local_8 + 2;
          } while (local_10 < local_c);
        }
        local_8 = (int *)0x0;
        if (in_EAX[1] - *in_EAX >> 3 != 0) {
          do {
            piVar1 = (int *)(*in_EAX + (int)local_8 * 8);
            if (*piVar1 != 0) {
              FUN_0056f0d0();
              *piVar1 = 0;
            }
            local_8 = (int *)((int)local_8 + 1);
          } while (local_8 < (uint)(in_EAX[1] - *in_EAX >> 3));
        }
        FUN_0056e3b0(*in_EAX);
      }
      *in_EAX = (int)piVar3;
      piVar3 = piVar3 + uVar4 * 2;
      in_EAX[2] = param_1;
    }
    else {
      if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 3)) {
        do {
          piVar3 = (int *)(*in_EAX + param_1 * 8);
          if (*piVar3 != 0) {
            FUN_0056f0d0();
            *piVar3 = 0;
          }
          param_1 = param_1 + 1;
        } while (param_1 < (uint)(in_EAX[1] - *in_EAX >> 3));
      }
      if ((uint)(in_EAX[1] - *in_EAX >> 3) <= uVar4) {
        return;
      }
      piVar3 = (int *)(*in_EAX + uVar4 * 8);
    }
    in_EAX[1] = (int)piVar3;
  }
  return;
}

