// FUN_004c12a1 at 004c12a1

void FUN_004c12a1(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    FUN_004c07c8();
  }
  else if ((undefined4 *)in_EAX[2] < param_1) {
    puVar2 = (undefined4 *)FUN_00401086((int)param_1 * 0x38);
    puVar3 = (undefined4 *)((in_EAX[1] - *in_EAX) / 0x38);
    if (*in_EAX != 0) {
      local_c = puVar3;
      if (param_1 <= puVar3) {
        local_c = param_1;
      }
      if (local_c != (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
        param_1 = puVar2;
        do {
          if (param_1 != (undefined4 *)0x0) {
            FUN_004c0e69(param_1,*in_EAX + (int)local_8);
          }
          local_8 = (undefined4 *)((int)local_8 + 0x38);
          param_1 = param_1 + 0xe;
          local_c = (undefined4 *)((int)local_c - 1);
        } while (local_c != (undefined4 *)0x0);
      }
      local_8 = (undefined4 *)0x0;
      if ((in_EAX[1] - *in_EAX) / 0x38 != 0) {
        do {
          FUN_004ae798();
          local_8 = (undefined4 *)((int)local_8 + 1);
        } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x38));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar2;
    in_EAX[1] = (int)(puVar2 + (int)puVar3 * 0xe);
    in_EAX[2] = (int)puVar1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x38)) {
      do {
        FUN_004ae798();
        local_8 = (undefined4 *)((int)local_8 + 1);
      } while (local_8 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x38));
    }
    if (param_1 < (undefined4 *)((in_EAX[1] - *in_EAX) / 0x38)) {
      in_EAX[1] = (int)param_1 * 0x38 + *in_EAX;
    }
  }
  return;
}

