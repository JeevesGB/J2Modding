// FUN_004f7af0 at 004f7af0

void FUN_004f7af0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_2c [9];
  uint local_8;
  
  iVar1 = DAT_007992b4;
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(DAT_007992b0 + 0x2c) == 2) {
    *(undefined4 *)(DAT_007992b4 + 0x40) = 1;
    *(undefined4 *)(iVar1 + 100) = 1;
    *(undefined4 *)(iVar1 + 0x160) = 1;
    *(undefined4 *)(iVar1 + 0x184) = 1;
  }
  if ((int)*(char *)(iVar1 + 0x15d) + (int)*(char *)(iVar1 + 0x15c) <=
      (int)*(char *)(iVar1 + 0x181) + (int)*(char *)(iVar1 + 0x180)) {
    iVar3 = 9;
    puVar4 = (undefined4 *)(iVar1 + 0x140);
    puVar5 = local_2c;
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x164);
    puVar5 = (undefined4 *)(iVar1 + 0x140);
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_2c;
    puVar5 = (undefined4 *)(iVar1 + 0x164);
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x20);
    puVar5 = local_2c;
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x44);
    puVar5 = (undefined4 *)(iVar1 + 0x20);
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_2c;
    puVar5 = (undefined4 *)(iVar1 + 0x44);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

