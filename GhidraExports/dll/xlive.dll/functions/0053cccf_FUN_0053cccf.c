// FUN_0053cccf at 0053cccf

void FUN_0053cccf(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0 [6];
  int local_3a8;
  undefined4 local_3a4;
  undefined1 local_3a0 [4];
  undefined4 local_39c;
  undefined4 local_394;
  undefined4 local_390;
  uint local_184;
  undefined1 local_180 [36];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_150;
  undefined1 local_10c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1[3] != 0) {
    local_3c8 = 0;
    local_3c4 = 0;
    puVar3 = local_3c0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    FUN_00540bcf(&local_3c8,3,0);
  }
  if (param_1[2] == 0) {
    local_184 = 0;
    memset(local_180,0,0x178);
    local_3a8 = FUN_0053c286(1,*param_1,param_1[1],&local_184);
    if (-1 < local_3a8) {
      local_184 = local_184 & 0x9fffffff;
      local_15c = 0;
      local_158 = 0;
      local_150 = 0;
      local_10c = 0;
      local_3a8 = FUN_0053c240(1,*param_1,param_1[1],&local_184);
      puVar2 = &local_184;
      puVar4 = &DAT_00a6f084;
      for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    local_3a8 = FUN_0053c2cc(1,*param_1,param_1[1]);
  }
  FUN_005430c2(param_1);
  memset(local_3a0,0,0x21c);
  local_3a4 = 1;
  local_39c = 0x10;
  local_394 = 0;
  local_390 = 0;
  FUN_0097f866(&local_3a4);
  FUN_0045228a();
  return;
}

