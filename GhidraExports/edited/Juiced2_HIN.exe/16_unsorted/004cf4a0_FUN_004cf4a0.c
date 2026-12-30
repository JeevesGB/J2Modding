// FUN_004cf4a0 at 004cf4a0

void FUN_004cf4a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  local_8 = iVar3;
  if (iVar3 != 0) {
    FUN_0056f0c0();
    iVar3 = *(int *)(iVar3 + 0x24);
    puVar4 = (undefined4 *)
             ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100);
    uVar1 = puVar4[4];
    uVar2 = puVar4[8];
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0);
    *(undefined4 *)(iVar3 + 0x8c) = *puVar4;
    *(undefined4 *)(iVar3 + 0x90) = uVar1;
    *(undefined4 *)(iVar3 + 0x94) = uVar2;
    *(undefined4 *)(iVar3 + 0x98) = 0;
    uVar1 = puVar4[5];
    uVar2 = puVar4[9];
    *(undefined4 *)(iVar3 + 0x9c) = puVar4[1];
    *(undefined4 *)(iVar3 + 0xa0) = uVar1;
    *(undefined4 *)(iVar3 + 0xa4) = uVar2;
    *(undefined4 *)(iVar3 + 0xa8) = 0;
    uVar1 = puVar4[6];
    uVar2 = puVar4[10];
    *(undefined4 *)(iVar3 + 0xac) = puVar4[2];
    *(undefined4 *)(iVar3 + 0xb0) = uVar1;
    *(undefined4 *)(iVar3 + 0xb4) = uVar2;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
  }
  FUN_0040c332(&local_8);
  return;
}

