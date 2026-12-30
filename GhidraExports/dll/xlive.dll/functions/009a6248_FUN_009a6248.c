// FUN_009a6248 at 009a6248

void FUN_009a6248(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint local_88 [16];
  uint local_48 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a60b2(param_1);
  FUN_009a60b2(param_1 + 0x54);
  if (0x40 < param_3) {
    param_3 = 0x40;
  }
  memset(local_48,0,0x40);
  memset(local_88,0,0x40);
  memcpy(local_48,param_2,param_3);
  memcpy(local_88,param_2,param_3);
  uVar2 = 0;
  do {
    *(uint *)((int)local_48 + uVar2) = *(uint *)((int)local_48 + uVar2) ^ 0x36363636;
    puVar1 = (uint *)((int)local_48 + uVar2 + 4);
    *puVar1 = *puVar1 ^ 0x36363636;
    *(uint *)((int)local_88 + uVar2) = *(uint *)((int)local_88 + uVar2) ^ 0x5c5c5c5c;
    puVar1 = (uint *)((int)local_88 + uVar2 + 4);
    *puVar1 = *puVar1 ^ 0x5c5c5c5c;
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x40);
  FUN_009a60d8(param_1,local_48,0x40);
  FUN_009a60d8(param_1 + 0x54,local_88,0x40);
  FUN_0045228a();
  return;
}

