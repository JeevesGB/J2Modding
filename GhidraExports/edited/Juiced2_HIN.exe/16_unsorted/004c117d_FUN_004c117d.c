// FUN_004c117d at 004c117d

void __fastcall FUN_004c117d(int *param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  uint local_10;
  int local_c;
  undefined4 *local_8;
  
  if (in_EAX == 0) {
    FUN_004c075f();
  }
  else if ((uint)param_1[2] < in_EAX) {
    puVar1 = (undefined4 *)FUN_00401086(in_EAX * 0x4c);
    uVar2 = (param_1[1] - *param_1) / 0x4c;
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
            FUN_004c0dce(local_8,(undefined4 *)(*param_1 + local_c));
          }
          local_c = local_c + 0x4c;
          local_8 = local_8 + 0x13;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      local_8 = (undefined4 *)0x0;
      if ((param_1[1] - *param_1) / 0x4c != 0) {
        do {
          FUN_00433819();
          local_8 = (undefined4 *)((int)local_8 + 1);
        } while (local_8 < (uint)((param_1[1] - *param_1) / 0x4c));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar1;
    param_1[1] = (int)(puVar1 + uVar2 * 0x13);
    param_1[2] = in_EAX;
  }
  else {
    local_8 = (undefined4 *)in_EAX;
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x4c)) {
      do {
        FUN_00433819();
        local_8 = (undefined4 *)((int)local_8 + 1);
      } while (local_8 < (uint)((param_1[1] - *param_1) / 0x4c));
    }
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x4c)) {
      param_1[1] = in_EAX * 0x4c + *param_1;
    }
  }
  return;
}

