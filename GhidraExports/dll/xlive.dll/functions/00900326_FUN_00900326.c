// FUN_00900326 at 00900326

void FUN_00900326(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined1 local_58 [8];
  int *local_50;
  size_t local_4c;
  int local_48;
  int *local_44;
  byte *local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  void *local_30;
  int local_2c;
  byte *local_28;
  size_t local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  piVar8 = (int *)param_1[3];
  local_44 = (int *)param_1[4];
  piVar8[2] = piVar8[2] & 0xefefffff;
  local_30 = (void *)*piVar8;
  local_28 = (byte *)param_1[1];
  local_24 = 0;
  local_50 = param_1;
  if ((param_1[2] == 0) || (*(char *)(param_2 + 0x2b) == '\x04')) {
    local_24 = param_1[0xe];
    local_2c = 1;
  }
  else {
    local_2c = 0;
  }
  local_38 = piVar8;
  local_48 = FUN_008f609d(local_28);
  if (local_48 == 0) {
    local_20 = local_24 + 7 & 0xfffffff8;
  }
  else {
    local_20 = local_24 + 0xf & 0xfffffff0;
  }
  local_40 = (byte *)(local_20 + 0x27);
  local_4c = local_20 + 0x47;
  *(short *)(piVar8 + 1) = (short)local_4c;
  local_34 = 0;
  local_3c = 0;
  if ((*local_28 & 0xe0) == 0) {
LAB_00900410:
    piVar8[2] = piVar8[2] | 0x10000000;
    puVar6 = (undefined4 *)FUN_008fdd19();
    *puVar6 = *(undefined4 *)(param_2 + 0x32);
    *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(param_2 + 0x36);
    *(undefined4 *)((int)puVar6 + 6) = *(undefined4 *)(local_1c + 0xbc);
    *(undefined2 *)((int)puVar6 + 10) = *(undefined2 *)(local_1c + 0xc0);
    *(undefined2 *)(puVar6 + 3) = 8;
    *(undefined2 *)((int)local_30 + 0x14) = DAT_00ab5564;
    piVar8 = local_38;
    param_1 = local_50;
  }
  else {
    if ((*local_28 & 0xe0) == 0x40) {
      if (*(int *)(local_1c + 0xb4) == 0) goto LAB_009006aa;
      goto LAB_00900410;
    }
    *(undefined2 *)((int)local_30 + 0x14) = *(undefined2 *)(local_1c + 0x32a);
    if (*(int *)(local_1c + 0x44c) == 0) goto LAB_009006aa;
    local_34 = param_2 + 0x32;
    local_3c = 8;
  }
  FUN_008f6915(piVar8,*(undefined4 *)(param_2 + 0x2c),
               *(undefined1 *)(*param_1 * 0x80 + 0x110 + local_1c),0x11);
  pvVar3 = local_30;
  uVar4 = 0x1000000;
  if (*(int *)(param_2 + 0x2c) != 0x1000000) {
    uVar4 = *(undefined4 *)(local_1c + 0xb4);
  }
  *(undefined4 *)((int)local_30 + 0xc) = uVar4;
  uVar1 = *(undefined2 *)(param_2 + 0x30);
  *(undefined4 *)((int)local_30 + 0x1c) = 0;
  *(undefined2 *)((int)local_30 + 0x16) = uVar1;
  puVar9 = (undefined2 *)((int)local_30 + 0x20);
  *puVar9 = 0x5807;
  *(undefined2 *)((int)local_30 + 0x22) = local_40._0_2_;
  *(undefined2 *)((int)local_30 + 0x24) = 0;
  *(undefined4 *)((int)local_30 + 0x26) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((int)local_30 + 0x2a) = *(undefined4 *)(param_2 + 0x24);
  *(undefined2 *)((int)local_30 + 0x2e) = *(undefined2 *)(param_2 + 0x28);
  *(undefined1 *)((int)local_30 + 0x30) = *(undefined1 *)(param_2 + 0x2a);
  *(undefined1 *)((int)local_30 + 0x31) = 0;
  if (local_2c != 0) {
    *(undefined1 *)((int)local_30 + 0x31) = 4;
  }
  if (param_1[2] == 0) {
    *(byte *)((int)local_30 + 0x31) = *(byte *)((int)local_30 + 0x31) | 0x10;
  }
  *(char *)((int)local_30 + 0x3a) = (char)local_20 - (char)local_24;
  if (local_20 != 0) {
    memcpy((void *)((int)local_30 + 0x47),(void *)param_1[0xf],local_24);
    if (local_24 < local_20) {
      memset((void *)((int)pvVar3 + local_24 + 0x47),0,local_20 - local_24);
    }
    if (local_48 == 0) {
      uVar10 = 8;
      puVar6 = (undefined4 *)((int)pvVar3 + 0x26);
      uVar4 = 0x18;
      pbVar5 = local_28 + 0x18;
    }
    else {
      local_18 = *(undefined4 *)(param_2 + 0x20);
      local_14 = *(undefined4 *)(param_2 + 0x24);
      local_10 = *(undefined4 *)(param_2 + 0x32);
      local_c = *(undefined4 *)(param_2 + 0x36);
      uVar10 = 0x10;
      puVar6 = &local_18;
      uVar4 = 0x10;
      pbVar5 = local_28 + 0x30;
    }
    FUN_008f5b33(pbVar5,uVar4,puVar6,uVar10,(int)pvVar3 + 0x47,local_20,1);
  }
  FUN_008ff11f(local_58);
  local_48 = param_2 + 0x10;
  uVar4 = FUN_00900094(local_58,local_48);
  *(undefined4 *)((int)pvVar3 + 0x36) = 0;
  *(undefined4 *)((int)pvVar3 + 0x32) = uVar4;
  local_40 = local_28 + 8;
  FUN_009a66fe(local_40,0x10,puVar9,0x1b,(int)pvVar3 + 0x47,local_20,local_34,local_3c,
               (int)pvVar3 + 0x3b,0xc);
  if (local_2c == 0) {
    param_1[0x15] = param_1[0x15] + 2;
    local_44[2] = local_44[2] & 0xefefffff;
    *(undefined2 *)(local_44 + 1) = (undefined2)local_4c;
    if ((local_38[2] & 0x10000000U) != 0) {
      local_44[2] = local_44[2] | 0x10000000;
      puVar6 = (undefined4 *)FUN_008fdd19();
      puVar7 = (undefined4 *)FUN_008fdd19();
      *puVar7 = *puVar6;
      puVar7[1] = puVar6[1];
      puVar7[2] = puVar6[2];
      *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar6 + 3);
      param_1 = local_50;
    }
    piVar8 = local_44;
    memcpy((void *)*local_44,local_30,local_4c);
    iVar2 = *piVar8;
    *(byte *)(iVar2 + 0x31) = *(byte *)(iVar2 + 0x31) | (param_1[0xe] != 0) - 1U & 8 | 1;
    uVar4 = FUN_00900094(local_58,param_2 + 0x18);
    *(undefined4 *)(iVar2 + 0x32) = uVar4;
    uVar4 = FUN_00900094(param_2 + 0x18,local_48);
    *(undefined4 *)(iVar2 + 0x36) = uVar4;
    FUN_009a66fe(local_40,0x10,iVar2 + 0x20,0x1b,local_34,local_3c,0,0,iVar2 + 0x3b,0xc);
  }
  else {
    param_1[0x13] = param_1[0x13] + 1;
    param_1[0x14] = param_1[0x14] + local_20;
  }
  local_38[6] = 1;
  FUN_008f798c(*param_1,local_38,0);
  if (local_2c == 0) {
    local_44[6] = 1;
    FUN_008f798c(*param_1,local_44,0);
  }
LAB_009006aa:
  FUN_0045228a();
  return;
}

