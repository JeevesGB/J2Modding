// FUN_009ccfe1 at 009ccfe1

void __fastcall FUN_009ccfe1(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_54 [9];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  
  iVar2 = param_1[7];
  psVar5 = (short *)(iVar2 + 0x202);
  puStack_10 = (undefined4 *)0x2;
  param_1[1] = 0x800703e5;
  *(short **)((int)param_1 + 0x22) = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 8) = (short)((int)psVar5 - (iVar2 + 0x204) >> 1);
  psVar5 = (short *)(iVar2 + 0x302);
  param_1[10] = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)((int)param_1 + 0x26) = (short)((int)psVar5 - (iVar2 + 0x304) >> 1);
  psVar5 = (short *)(iVar2 + 0x402);
  *(short **)((int)param_1 + 0x2e) = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0xb) = (short)((int)psVar5 - (iVar2 + 0x404) >> 1);
  psVar5 = (short *)(iVar2 + 0x482);
  param_1[0xd] = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)((int)param_1 + 0x32) = (short)((int)psVar5 - (iVar2 + 0x484) >> 1);
  psVar5 = (short *)(iVar2 + 0x502);
  *(short **)((int)param_1 + 0x3a) = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0xe) = (short)((int)psVar5 - (iVar2 + 0x504) >> 1);
  psVar5 = (short *)(iVar2 + 0x582);
  param_1[0x10] = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)((int)param_1 + 0x3e) = (short)((int)psVar5 - (iVar2 + 0x584) >> 1);
  psVar5 = (short *)(iVar2 + 0x5a2);
  *(short **)((int)param_1 + 0x46) = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x11) = (short)((int)psVar5 - (iVar2 + 0x5a4) >> 1);
  psVar5 = (short *)(iVar2 + 0x5ba);
  param_1[0x13] = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  *(short *)((int)param_1 + 0x4a) = (short)((int)psVar5 - (iVar2 + 0x5bc) >> 1);
  psVar5 = (short *)(iVar2 + 0x5d2);
  *(short **)((int)param_1 + 0x52) = psVar5;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  iVar3 = param_1[2];
  *(short *)(param_1 + 0x14) = (short)((int)psVar5 - (iVar2 + 0x5d4) >> 1);
  if ((iVar3 == 0) && (param_1[3] == 0)) {
    param_1[1] = 0x80070057;
  }
  else {
    puStack_10 = param_1 + 0x195;
    uStack_14 = (uint)*(byte *)(iVar2 + 0x5f8);
    uStack_18 = (uint)*(byte *)(iVar2 + 0x5f7);
    uStack_1c = (uint)*(ushort *)(iVar2 + 0x5f4);
    uStack_30 = param_1[0x11];
    uStack_2c = param_1[0x12];
    uStack_28 = param_1[0x13];
    uStack_24 = param_1[0x14];
    uStack_20 = *(undefined2 *)(param_1 + 0x15);
    puVar7 = param_1 + 8;
    puVar8 = auStack_54;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    uVar4 = FUN_0097bbb9(iVar3,param_1[3],iVar2,iVar2 + 0x80,*(undefined4 *)(iVar2 + 0x5ec),
                         *(undefined4 *)(iVar2 + 0x5f0),iVar2 + 0x100);
    if (0 < (int)uVar4) {
      uVar4 = uVar4 & 0xffff | 0x80070000;
    }
    param_1[1] = uVar4;
  }
  if (param_1[1] == -0x7ff8fc1b) {
    *param_1 = 4;
    return;
  }
  FUN_009ccf61();
  return;
}

