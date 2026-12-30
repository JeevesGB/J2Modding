// FUN_004ff6ec at 004ff6ec

void __fastcall FUN_004ff6ec(int *param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  uint local_10;
  int local_c;
  undefined4 *local_8;
  
  if (in_EAX == 0) {
    FUN_004ff810();
  }
  else if ((uint)param_1[2] < in_EAX) {
    puVar1 = (undefined4 *)FUN_00401086(in_EAX * 0x6c);
    uVar2 = (param_1[1] - *param_1) / 0x6c;
    if (*param_1 != 0) {
      local_10 = uVar2;
      if (in_EAX <= uVar2) {
        local_10 = in_EAX;
      }
      if (local_10 != 0) {
        local_c = 0;
        local_8 = puVar1;
        do {
          if (local_8 != (undefined4 *)0x0) {
            FUN_004ff562(local_8,(undefined4 *)(*param_1 + local_c));
          }
          local_c = local_c + 0x6c;
          local_8 = local_8 + 0x1b;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      local_8 = (undefined4 *)0x0;
      if ((param_1[1] - *param_1) / 0x6c != 0) {
        do {
          FUN_004f82c7();
          local_8 = (undefined4 *)((int)local_8 + 1);
        } while (local_8 < (uint)((param_1[1] - *param_1) / 0x6c));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[1] = (int)(puVar1 + uVar2 * 0x1b);
    param_1[2] = in_EAX;
  }
  else {
    local_8 = (undefined4 *)in_EAX;
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x6c)) {
      do {
        FUN_004f82c7();
        local_8 = (undefined4 *)((int)local_8 + 1);
      } while (local_8 < (uint)((param_1[1] - *param_1) / 0x6c));
    }
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x6c)) {
      param_1[1] = in_EAX * 0x6c + *param_1;
    }
  }
  return;
}

