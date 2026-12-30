// FUN_005d2470 at 005d2470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d2470(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_88 [33];
  
  if ((_DAT_007d6248 & 1) == 0) {
    _DAT_007d6248 = _DAT_007d6248 | 1;
    DAT_007d6238 = 0x3f800000;
    DAT_007d623c = 0x3f800000;
    DAT_007d6240 = 0x3f800000;
    DAT_007d6244 = 0x3f800000;
  }
  FUN_005d7680(DAT_007af28c);
  FUN_005d7700(DAT_007af28c);
  iVar4 = DAT_007af28c;
  puVar5 = (undefined4 *)(param_1 + 0x70);
  puVar2 = puVar5;
  puVar6 = &DAT_007af6c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = iVar4;
  if (0x12 < *(uint *)(iVar4 + 0x60)) {
    *(undefined4 *)(iVar4 + 0x60) = 0x12;
    iVar3 = DAT_007af28c;
  }
  if (*(uint *)(iVar4 + 100) < 0x16) {
    *(undefined4 *)(iVar4 + 100) = 0x16;
    iVar3 = DAT_007af28c;
  }
  if (*(int *)(DAT_007d4710 + 0x7c) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x7c),puVar5);
    iVar3 = DAT_007af28c;
  }
  _DAT_007af5d0 = DAT_007d6238;
  _DAT_007af5d4 = DAT_007d623c;
  _DAT_007af5d8 = DAT_007d6240;
  _DAT_007af5dc = DAT_007d6244;
  if (3 < *(uint *)(iVar3 + 0x60)) {
    *(undefined4 *)(iVar3 + 0x60) = 3;
  }
  if (*(uint *)(iVar3 + 100) < 4) {
    *(undefined4 *)(iVar3 + 100) = 4;
  }
  if (*(int *)(DAT_007d4710 + 0x68) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x68),&DAT_007d6238);
  }
  if (*(int *)(DAT_007d472c + 0x654) == 0x10000) {
    puVar2 = puVar5;
    puVar6 = local_88;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar2 = (undefined4 *)FUN_005d2410(puVar5);
    puVar6 = local_88;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xb0))(piVar1);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xb0))(piVar1,0x100,&stack0xffffff2c);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xb0))(piVar1,2,&stack0xffffff20);
  }
  return;
}

