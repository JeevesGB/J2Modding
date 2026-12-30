// FUN_005ee760 at 005ee760

uint FUN_005ee760(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *puVar4;
  
  if ((*(int *)(param_1 + 0x60) != DAT_007a0d34) || ((*(byte *)(param_1 + 0xc) & 4) != 0)) {
    uVar2 = *(int *)(param_1 + 0x74) + DAT_007a0d34;
    if (uVar2 % *(uint *)(param_1 + 0x6c) != 0) {
      return uVar2 / *(uint *)(param_1 + 0x6c);
    }
    *(int *)(param_1 + 0x60) = DAT_007a0d34;
    puVar4 = &DAT_0079c490;
    for (iVar3 = 0xd2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0x12345678;
      puVar4 = puVar4 + 1;
    }
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x5c);
      puVar1 = FUN_005ee060();
      (*(code *)*puVar4)(puVar1);
    }
    FUN_006054f0(param_1);
    if (*(int *)(param_1 + 0x5c) != 0) {
      FUN_005ee9a0(extraout_ECX);
      (**(code **)(**(int **)(param_1 + 0x5c) + 4))(param_1 + 0x2c);
    }
    FUN_006058b0(param_1);
  }
  uVar2 = FUN_005eefd0();
  return uVar2;
}

