// FUN_005247f7 at 005247f7

void FUN_005247f7(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    FUN_00524945();
  }
  else if ((undefined4 *)in_EAX[2] < param_1) {
    puVar3 = (undefined4 *)FUN_00401086((int)param_1 * 0x10c);
    puVar4 = (undefined4 *)((in_EAX[1] - *in_EAX) / 0x10c);
    if (*in_EAX != 0) {
      local_c = puVar4;
      if (param_1 <= puVar4) {
        local_c = param_1;
      }
      if (local_c != (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
        param_1 = puVar3;
        do {
          if (param_1 != (undefined4 *)0x0) {
            FUN_00524688(param_1,(undefined4 *)(*in_EAX + (int)local_8));
          }
          local_8 = (undefined4 *)((int)local_8 + 0x10c);
          param_1 = param_1 + 0x43;
          local_c = (undefined4 *)((int)local_c - 1);
        } while (local_c != (undefined4 *)0x0);
      }
      local_8 = (undefined4 *)0x0;
      if ((in_EAX[1] - *in_EAX) / 0x10c != 0) {
        param_1 = (undefined4 *)0x0;
        do {
          FUN_0040c61c((int *)((int)param_1 + *in_EAX + 0xe4));
          local_8 = (undefined4 *)((int)local_8 + 1);
          param_1 = param_1 + 0x43;
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x10c));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar3;
    in_EAX[1] = (int)(puVar3 + (int)puVar4 * 0x43);
    in_EAX[2] = (int)puVar1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x10c)) {
      iVar2 = (int)param_1 * 0x10c;
      do {
        FUN_0040c61c((int *)(iVar2 + 0xe4 + *in_EAX));
        local_8 = (undefined4 *)((int)local_8 + 1);
        iVar2 = iVar2 + 0x10c;
      } while (local_8 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x10c));
    }
    if (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x10c)) {
      in_EAX[1] = (int)param_1 * 0x10c + *in_EAX;
    }
  }
  return;
}

