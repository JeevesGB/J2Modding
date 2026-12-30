// FUN_0046b8e6 at 0046b8e6

undefined4 FUN_0046b8e6(undefined4 *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int iStack_2c;
  undefined1 uStack_25;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18 [2];
  undefined4 local_10;
  int *local_c;
  
  FUN_00418b31(&local_10);
  FUN_0063f710((int)&local_24);
  FUN_0063f710((int)&local_1c);
  puVar2 = FUN_00463cd4(local_1c);
  *param_1 = puVar2;
  pcVar3 = FUN_00462bb4();
  FUN_0040cb25(pcVar3);
  FUN_0045f4f5((int)(param_1 + 1));
  FUN_0063fa90();
  FUN_0063fa90();
  FUN_0063f710((int)local_18);
  param_1[0x971] = param_1[0x971] ^ (local_18[0] << 3 ^ param_1[0x971]) & 0x38U;
  FUN_0063fa90();
  FUN_0063f710((int)&local_20);
  param_1[0x971] = param_1[0x971] ^ (local_20 * 2 ^ param_1[0x971]) & 2;
  local_24 = 0;
  do {
    FUN_0063f740();
    local_24 = local_24 + 1;
  } while (local_24 < 0x1f);
  local_24 = 0;
  do {
    iVar5 = local_24 + 0x13;
    if (local_c != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*local_c + 0x14))(param_1 + iVar5,4);
    FUN_0056f0d0();
    puVar2 = param_1 + local_24 + 0x13;
    uVar4 = (int)(*puVar2 << 0x1e) >> 0x1e;
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    *puVar2 = *puVar2 ^ (*puVar2 ^ uVar4) & 3;
    puVar2 = param_1 + local_24 + 0x13;
    iVar5 = (int)(*puVar2 << 0x19) >> 0x1b;
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    *puVar2 = *puVar2 ^ (iVar5 << 2 ^ *puVar2) & 0x7c;
    puVar2 = param_1 + local_24 + 0x13;
    iVar5 = (int)*puVar2 >> 7;
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    *puVar2 = *puVar2 & 0x7f | iVar5 << 7;
    local_24 = local_24 + 1;
  } while (local_24 < 3);
  local_24 = 0;
  do {
    iVar5 = local_24 + 0x16;
    if (local_c != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*local_c + 0x14))(param_1 + iVar5,4);
    FUN_0056f0d0();
    local_24 = local_24 + 1;
  } while (local_24 < 0x13);
  FUN_00458051((int)(param_1 + 0x29));
  FUN_00458051((int)(param_1 + 0x2d));
  FUN_0063f710((int)(param_1 + 0x96b));
  FUN_0063f710((int)&local_20);
  param_1[0x971] = param_1[0x971] ^ (param_1[0x971] ^ local_20) & 1;
  FUN_0063f710((int)(param_1 + 0x969));
  FUN_0063f710((int)(param_1 + 0x96a));
  FUN_0063f880();
  FUN_0063f710((int)(param_1 + 0x96f));
  FUN_0063f710((int)(param_1 + 0x970));
  FUN_0063f710((int)(param_1 + 0x96e));
  FUN_0063f710((int)(param_1 + 0x96d));
  FUN_00481079((int)&local_10);
  FUN_0063f710((int)&local_20);
  puVar2 = param_1 + 0x37;
  *puVar2 = *puVar2 ^ (*puVar2 ^ local_20) & 1;
  (**(code **)(*(int *)*param_2 + 0x14))(&uStack_25,1);
  pbVar1 = (byte *)(param_1 + 0x36);
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ (byte)((uint)unaff_EBX >> 0x18)) & 0x7f;
  FUN_0063f710((int)(param_1 + 0x35));
  FUN_0063f710((int)(param_1 + 0x2d3));
  iStack_2c = 0;
  do {
    (**(code **)(*(int *)*param_2 + 0x14))((int)param_1 + iStack_2c + 0xc4,1);
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c < 0xb);
  FUN_0063f710((int)(param_1 + 0x34));
  FUN_0063f710((int)(param_1 + 0x96c));
  FUN_0046d8e2((int)(param_1 + 0x38),(int)local_18);
  iVar5 = (**(code **)(*(int *)*param_2 + 0x40))();
  if (iVar5 == 0) {
    FUN_0063f710((int)&local_1c);
  }
  FUN_00418b4b();
  return 1;
}

