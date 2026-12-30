// FUN_0060bc90 at 0060bc90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060bc90(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = param_1;
  FUN_005d7680(DAT_007af28c);
  FUN_005d7700(DAT_007af28c);
  iVar1 = DAT_007af28c;
  puVar4 = (undefined4 *)(uVar2 + 0x60);
  puVar5 = &DAT_007af6c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0x12 < *(uint *)(iVar1 + 0x60)) {
    *(undefined4 *)(iVar1 + 0x60) = 0x12;
  }
  if (*(uint *)(iVar1 + 100) < 0x16) {
    *(undefined4 *)(iVar1 + 100) = 0x16;
  }
  if (*(int *)(DAT_007d4710 + 0x7c) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x7c),(undefined4 *)(uVar2 + 0x60));
  }
  iVar1 = DAT_007af28c;
  _DAT_007af5d0 = *(undefined4 *)(uVar2 + 0xa0);
  _DAT_007af5d4 = *(undefined4 *)(uVar2 + 0xa4);
  _DAT_007af5d8 = *(undefined4 *)(uVar2 + 0xa8);
  _DAT_007af5dc = *(undefined4 *)(uVar2 + 0xac);
  if (3 < *(uint *)(DAT_007af28c + 0x60)) {
    *(undefined4 *)(DAT_007af28c + 0x60) = 3;
  }
  if (*(uint *)(iVar1 + 100) < 4) {
    *(undefined4 *)(iVar1 + 100) = 4;
  }
  if (*(int *)(DAT_007d4710 + 0x68) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x68),(undefined4 *)(uVar2 + 0xa0));
  }
  iVar1 = DAT_007af28c;
  param_1 = (uint)(*(float *)(uVar2 + 0xac) != 0.0);
  if (*(int *)(DAT_007d4710 + 0xe8) != 0) {
    FUN_005dd930(&param_1);
  }
  if (0x16 < *(uint *)(iVar1 + 0x60)) {
    *(undefined4 *)(iVar1 + 0x60) = 0x16;
  }
  if (*(uint *)(iVar1 + 100) < 0x17) {
    *(undefined4 *)(iVar1 + 100) = 0x17;
  }
  return;
}

