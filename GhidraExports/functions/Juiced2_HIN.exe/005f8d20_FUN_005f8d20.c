// FUN_005f8d20 at 005f8d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f8d20(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_4c [5];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(DAT_007af28c + 0x38) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x38) = 0;
  }
  FUN_005d89d0(local_4c);
  FUN_005d5440(local_4c);
  if (local_4c[0] != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(local_4c[0] + 8) + 4) + 8 + local_4c[0]);
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = DAT_007af28c;
  uVar6 = 0;
  if ((_DAT_007d6578 & 1) == 0) {
    _DAT_007d6578 = _DAT_007d6578 | 1;
    DAT_007d6568 = 0x461c3c00;
    DAT_007d656c = 0;
    DAT_007d6570 = 0;
    DAT_007d6574 = 0;
  }
  _DAT_007af370 = DAT_007d6568;
  _DAT_007af374 = DAT_007d656c;
  _DAT_007af378 = DAT_007d6570;
  _DAT_007af37c = DAT_007d6574;
  if (0xe < *(uint *)(DAT_007af28c + 0x68)) {
    *(undefined4 *)(DAT_007af28c + 0x68) = 0xe;
  }
  if (*(uint *)(iVar1 + 0x6c) < 0xf) {
    *(undefined4 *)(iVar1 + 0x6c) = 0xf;
  }
  FUN_005dda90(*(int *)(DAT_007d4710 + 0xe0),&DAT_007d6568);
  iVar1 = DAT_007af28c;
  piVar4 = local_4c;
  local_4c[1] = 0x3f800000;
  local_4c[2] = uVar6;
  local_4c[3] = uVar6;
  local_4c[4] = uVar6;
  uStack_38 = uVar6;
  uStack_34 = 0x3f800000;
  uStack_30 = uVar6;
  uStack_2c = uVar6;
  uStack_28 = uVar6;
  uStack_24 = uVar6;
  uStack_20 = 0x3f800000;
  uStack_1c = uVar6;
  uStack_18 = uVar6;
  uStack_14 = uVar6;
  uStack_10 = uVar6;
  uStack_c = 0x3f800000;
  piVar5 = &DAT_007af880;
  for (iVar3 = 0x10; piVar4 = piVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar5 = piVar5 + 1;
  }
  if (0x32 < *(uint *)(iVar1 + 0x60)) {
    *(undefined4 *)(iVar1 + 0x60) = 0x32;
  }
  if (*(uint *)(iVar1 + 100) < 0x36) {
    *(undefined4 *)(iVar1 + 100) = 0x36;
  }
  FUN_005ddb10(*(int *)(DAT_007d4710 + 0xdc),local_4c + 1);
  if (DAT_0079d888 != 2) {
    DAT_0079d888 = 2;
    piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x16,2);
  }
  return;
}

