// FUN_005a16e0 at 005a16e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a16e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44 [17];
  
  if (*(uint *)(param_1 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(param_1 + 200) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  this = (undefined8 *)(uVar2 * 0x30 + param_1 + 100);
  FUN_005a12b0(this,(float *)(param_2 + 0x70));
  local_74 = *this;
  local_6c = this[1];
  local_64 = this[2];
  local_5c = this[3];
  local_54 = this[4];
  local_4c = this[5];
  FUN_004186ee();
  FUN_005d7680(DAT_007af28c);
  FUN_005d7700(DAT_007af28c);
  iVar1 = DAT_007af28c;
  puVar4 = local_44;
  puVar5 = &DAT_007af6c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = iVar1;
  if (0x12 < *(uint *)(iVar1 + 0x60)) {
    *(undefined4 *)(iVar1 + 0x60) = 0x12;
    iVar3 = DAT_007af28c;
  }
  if (*(uint *)(iVar1 + 100) < 0x16) {
    *(undefined4 *)(iVar1 + 100) = 0x16;
    iVar3 = DAT_007af28c;
  }
  if (*(int *)(DAT_007d4710 + 0x7c) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x7c),local_44);
    iVar3 = DAT_007af28c;
  }
  _DAT_007af5d0 = local_84;
  _DAT_007af5d4 = local_80;
  _DAT_007af5d8 = local_7c;
  _DAT_007af5dc = local_78;
  if (3 < *(uint *)(iVar3 + 0x60)) {
    *(undefined4 *)(iVar3 + 0x60) = 3;
  }
  if (*(uint *)(iVar3 + 100) < 4) {
    *(undefined4 *)(iVar3 + 100) = 4;
  }
  if (*(int *)(DAT_007d4710 + 0x68) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x68),&local_84);
  }
  *(float *)(param_1 + 0x178) = local_84;
  if (local_84 < local_80) {
    *(float *)(param_1 + 0x178) = local_80;
  }
  if (*(float *)(param_1 + 0x178) <= local_7c && local_7c != *(float *)(param_1 + 0x178)) {
    *(float *)(param_1 + 0x178) = local_7c;
  }
  return;
}

