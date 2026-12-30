// FUN_004c105a at 004c105a

void __fastcall FUN_004c105a(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  uint local_8;
  
  if (in_EAX == 0) {
    FUN_004c05cf();
  }
  else if ((uint)param_1[2] < in_EAX) {
    puVar3 = (undefined4 *)FUN_00401086(in_EAX * 0x74);
    uVar4 = (param_1[1] - *param_1) / 0x74;
    if (*param_1 != 0) {
      puVar1 = puVar3;
      uVar2 = uVar4;
      if (in_EAX <= uVar4) {
        uVar2 = in_EAX;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_004c0d35(puVar1);
        }
        puVar1 = puVar1 + 0x1d;
      }
      local_8 = 0;
      if ((param_1[1] - *param_1) / 0x74 != 0) {
        do {
          FUN_004337fc();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((param_1[1] - *param_1) / 0x74));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar3;
    param_1[1] = (int)(puVar3 + uVar4 * 0x1d);
    param_1[2] = in_EAX;
  }
  else {
    local_8 = in_EAX;
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x74)) {
      do {
        FUN_004337fc();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((param_1[1] - *param_1) / 0x74));
    }
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0x74)) {
      param_1[1] = in_EAX * 0x74 + *param_1;
    }
  }
  return;
}

