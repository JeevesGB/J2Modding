// FUN_008f6d03 at 008f6d03

void FUN_008f6d03(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5
                 ,int param_6)

{
  char cVar1;
  short sVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t sVar7;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 local_5c [16];
  undefined4 auStack_4c [4];
  undefined4 auStack_3c [13];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  cVar1 = *param_4;
  puVar5 = &local_6c;
  local_74 = 5;
  do {
    FUN_009a66fe(param_2,param_3,param_4,param_5,param_1 + 0x48,0x10,0,0,puVar5,0x14);
    puVar5 = puVar5 + 5;
    *param_4 = *param_4 + '\x01';
    local_74 = local_74 + -1;
  } while (local_74 != 0);
  *param_4 = cVar1;
  if (param_6 == 0) {
    *(undefined4 *)(param_1 + 0x58) = local_6c;
    *(undefined4 *)(param_1 + 0x5c) = uStack_68;
    *(undefined4 *)(param_1 + 0x60) = uStack_64;
    *(undefined4 *)(param_1 + 100) = uStack_60;
    memcpy((void *)(param_1 + 0x68),local_5c,(uint)(*(short *)(param_1 + 0xba) != 0x10) * 8 + 0x10);
    uVar4 = (uint)(*(short *)(param_1 + 0xba) != 0x10);
    puVar5 = auStack_4c + uVar4 * 2;
    *(undefined4 *)(param_1 + 0x88) = *puVar5;
    *(undefined4 *)(param_1 + 0x8c) = auStack_4c[uVar4 * 2 + 1];
    *(undefined4 *)(param_1 + 0x90) = auStack_4c[uVar4 * 2 + 2];
    *(undefined4 *)(param_1 + 0x94) = auStack_3c[uVar4 * 2 + -1];
    puVar5 = puVar5 + 4;
    memcpy((void *)(param_1 + 0x98),puVar5,(uint)(*(short *)(param_1 + 0xba) != 0x10) * 8 + 0x10);
    sVar2 = *(short *)(param_1 + 0xba);
    sVar7 = (uint)(sVar2 == 0x10) * 8 + 8;
    puVar6 = puVar5 + (uint)(sVar2 != 0x10) * 2 + 4;
    pvVar3 = (void *)FUN_008f6185();
    memcpy(pvVar3,puVar6,sVar7);
    uVar4 = (uint)(*(short *)(param_1 + 0xba) == 0x10);
    sVar7 = uVar4 * 8 + 8;
    puVar5 = puVar5 + (uint)(sVar2 != 0x10) * 2 + 4 + uVar4 * 2 + 2;
    pvVar3 = (void *)FUN_008f616e();
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = local_6c;
    *(undefined4 *)(param_1 + 0x8c) = uStack_68;
    *(undefined4 *)(param_1 + 0x90) = uStack_64;
    *(undefined4 *)(param_1 + 0x94) = uStack_60;
    memcpy((void *)(param_1 + 0x98),local_5c,(uint)(*(short *)(param_1 + 0xba) != 0x10) * 8 + 0x10);
    uVar4 = (uint)(*(short *)(param_1 + 0xba) != 0x10);
    puVar5 = auStack_4c + uVar4 * 2;
    *(undefined4 *)(param_1 + 0x58) = *puVar5;
    *(undefined4 *)(param_1 + 0x5c) = auStack_4c[uVar4 * 2 + 1];
    *(undefined4 *)(param_1 + 0x60) = auStack_4c[uVar4 * 2 + 2];
    *(undefined4 *)(param_1 + 100) = auStack_3c[uVar4 * 2 + -1];
    puVar5 = puVar5 + 4;
    memcpy((void *)(param_1 + 0x68),puVar5,(uint)(*(short *)(param_1 + 0xba) != 0x10) * 8 + 0x10);
    sVar2 = *(short *)(param_1 + 0xba);
    sVar7 = (uint)(sVar2 == 0x10) * 8 + 8;
    puVar6 = puVar5 + (uint)(sVar2 != 0x10) * 2 + 4;
    pvVar3 = (void *)FUN_008f616e();
    memcpy(pvVar3,puVar6,sVar7);
    uVar4 = (uint)(*(short *)(param_1 + 0xba) == 0x10);
    sVar7 = uVar4 * 8 + 8;
    puVar5 = puVar5 + (uint)(sVar2 != 0x10) * 2 + 4 + uVar4 * 2 + 2;
    pvVar3 = (void *)FUN_008f6185();
  }
  local_70 = param_1 + 0x68;
  memcpy(pvVar3,puVar5,sVar7);
  if (*(short *)(param_1 + 0xba) != 0x10) {
    FUN_009a7bb1(param_1 + 0x98,*(short *)(param_1 + 0xba),param_1 + 0x98);
  }
  if (*(short *)(param_1 + 0xb8) != 0x10) {
    FUN_009a7bb1(local_70,*(short *)(param_1 + 0xb8),local_70);
  }
  FUN_0045228a();
  return;
}

