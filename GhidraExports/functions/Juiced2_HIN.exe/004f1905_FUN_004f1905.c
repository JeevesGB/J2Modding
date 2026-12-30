// FUN_004f1905 at 004f1905

void FUN_004f1905(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined4 *puVar5;
  
  FUN_0044acb6();
  FUN_00499328();
  FUN_0040cb25("CommonMale");
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar3 = 0x40;
  do {
    *(undefined4 *)(iVar3 + *(int *)(param_1 + 8)) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x108);
  sVar4 = 0;
  iVar3 = 0x128;
  do {
    *(undefined2 *)(iVar3 + -0x10 + *(int *)(param_1 + 8)) = 1;
    *(short *)(iVar3 + *(int *)(param_1 + 8)) = sVar4 + 1;
    sVar4 = sVar4 + 1;
    iVar3 = iVar3 + 2;
  } while (iVar3 < 0x138);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x138) = 0x40400000;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x13c) = 0x40c00000;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x140) = 2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x141) = 2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x142) = 2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x143) = 2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x144) = 2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x145) = 2;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x108) = 5000;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xb;
  *(undefined4 *)(param_1 + 0x44) = 0;
  puVar1 = (uint *)(*(int *)(param_1 + 8) + 0x24);
  *puVar1 = *puVar1 & 0xffffff7f;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar2 = DAT_007967f8;
  *(undefined4 *)(param_1 + 0x48) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  puVar5 = (undefined4 *)(param_1 + 0x58);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  return;
}

