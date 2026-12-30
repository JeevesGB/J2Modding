// FUN_008a7307 at 008a7307

void __thiscall FUN_008a7307(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(param_1 + 0x28);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  iVar5 = 0x1b;
  puVar3 = (undefined1 *)(param_1 + 0x5e);
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x1e;
  puVar3 = (undefined1 *)(param_1 + 0x79);
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  psVar4 = (short *)(param_2 + 0x28);
  *(short **)(param_1 + 0x2a) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x28) = (short)((int)psVar4 - (param_2 + 0x2a) >> 1);
  psVar4 = (short *)(param_2 + 0x128);
  *(short **)(param_1 + 0x30) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x2e) = (short)((int)psVar4 - (param_2 + 0x12a) >> 1);
  psVar4 = (short *)(param_2 + 0x228);
  *(short **)(param_1 + 0x36) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x34) = (short)((int)psVar4 - (param_2 + 0x22a) >> 1);
  psVar4 = (short *)(param_2 + 0x2a8);
  *(short **)(param_1 + 0x3c) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x3a) = (short)((int)psVar4 - (param_2 + 0x2aa) >> 1);
  psVar4 = (short *)(param_2 + 0x328);
  *(short **)(param_1 + 0x42) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x40) = (short)((int)psVar4 - (param_2 + 0x32a) >> 1);
  psVar4 = (short *)(param_2 + 0x3a8);
  *(short **)(param_1 + 0x48) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x46) = (short)((int)psVar4 - (param_2 + 0x3aa) >> 1);
  psVar4 = (short *)(param_2 + 0x3c8);
  *(short **)(param_1 + 0x4e) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x4c) = (short)((int)psVar4 - (param_2 + 0x3ca) >> 1);
  psVar4 = (short *)(param_2 + 0x3e0);
  *(short **)(param_1 + 0x54) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x52) = (short)((int)psVar4 - (param_2 + 0x3e2) >> 1);
  psVar4 = (short *)(param_2 + 0x3f8);
  *(short **)(param_1 + 0x5a) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x58) = (short)((int)psVar4 - (param_2 + 0x3fa) >> 1);
  *(undefined1 *)(param_1 + 0x5e) = *(undefined1 *)(param_2 + 0x410);
  psVar4 = (short *)(param_2 + 0x412);
  *(short **)(param_1 + 0x61) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x5f) = (short)((int)psVar4 - (param_2 + 0x414) >> 1);
  if (param_3 == 0) {
    psVar4 = (short *)(param_2 + 0x492);
    *(short **)(param_1 + 0x67) = psVar4;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar2 = (undefined2)((int)psVar4 - (param_2 + 0x494) >> 1);
  }
  else {
    *(undefined **)(param_1 + 0x67) = &DAT_0044b218;
    uVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0x65) = uVar2;
  psVar4 = (short *)(param_2 + 0x4c2);
  *(short **)(param_1 + 0x6d) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x6b) = (short)((int)psVar4 - (param_2 + 0x4c4) >> 1);
  memcpy_s((void *)(param_1 + 0x71),8,(void *)(param_2 + 0x4cc),8);
  psVar4 = (short *)(param_2 + 0x4d4);
  *(short **)(param_1 + 0x7b) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x79) = (short)((int)psVar4 - (param_2 + 0x4d6) >> 1);
  if (param_3 == 0) {
    psVar4 = (short *)(param_2 + 0x554);
    *(short **)(param_1 + 0x81) = psVar4;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar2 = (undefined2)((int)psVar4 - (param_2 + 0x556) >> 1);
  }
  else {
    *(undefined **)(param_1 + 0x81) = &DAT_0044b218;
    uVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0x7f) = uVar2;
  psVar4 = (short *)(param_2 + 0x584);
  *(short **)(param_1 + 0x87) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x85) = (short)((int)psVar4 - (param_2 + 0x586) >> 1);
  psVar4 = (short *)(param_2 + 0x604);
  *(short **)(param_1 + 0x8d) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x8b) = (short)((int)psVar4 - (param_2 + 0x606) >> 1);
  psVar4 = (short *)(param_2 + 0x684);
  *(short **)(param_1 + 0x93) = psVar4;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  *(short *)(param_1 + 0x91) = (short)((int)psVar4 - (param_2 + 0x686) >> 1);
  return;
}

