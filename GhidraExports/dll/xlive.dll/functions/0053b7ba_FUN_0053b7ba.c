// FUN_0053b7ba at 0053b7ba

void FUN_0053b7ba(uint *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  ushort local_20;
  ushort local_1e;
  undefined1 *local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  local_1e = 0x10;
  local_1c = local_18;
  local_28 = 0;
  local_26 = 0;
  local_24 = 0;
  FUN_00975704(&local_28,param_1 + 2);
  iVar2 = FUN_00975740(&local_20,&local_28,0);
  if (-1 < iVar2) {
    if (local_20 < local_1e) {
      local_1c[local_20] = 0;
      local_20 = local_20 + 1;
    }
    else {
      local_1c[local_1e] = 0;
    }
    memset(param_3,0,0x68);
    *param_3 = param_1[10];
    param_3[1] = param_1[0xb];
    if (param_2 != 0) {
      param_3[2] = param_3[2] ^ (param_3[2] ^ param_2) & 3;
    }
    param_3[3] = param_1[0xd];
    memcpy(param_3 + 4,local_18,(uint)local_20);
    puVar3 = param_1 + 0xf;
    puVar4 = param_3 + 10;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = param_1 + 0x14;
    puVar4 = param_3 + 0xf;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_3[0x15] = param_1[0x1a];
    param_3[0x16] = param_1[0x1b];
    param_3[0x17] = param_1[0x1c];
    param_3[0x18] = param_1[0x1d];
    if ((*param_1 & 0x10000000) != 0) {
      uVar1 = param_1[0xe];
      param_3[8] = param_3[8] | 1;
      param_3[9] = uVar1;
    }
  }
  FUN_0045228a();
  return;
}

