// FUN_005d2710 at 005d2710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d2710(int param_1)

{
  int iVar1;
  void *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  FUN_005d7680(DAT_007af28c);
  FUN_005d7700(DAT_007af28c);
  FUN_005a12b0(in_EAX,(float *)(param_1 + 0x70));
  iVar1 = DAT_007af28c;
  puVar3 = local_40;
  puVar4 = &DAT_007af6c0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = iVar1;
  if (0x12 < *(uint *)(iVar1 + 0x60)) {
    *(undefined4 *)(iVar1 + 0x60) = 0x12;
    iVar2 = DAT_007af28c;
  }
  if (*(uint *)(iVar1 + 100) < 0x16) {
    *(undefined4 *)(iVar1 + 100) = 0x16;
    iVar2 = DAT_007af28c;
  }
  if (*(int *)(DAT_007d4710 + 0x7c) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x7c),local_40);
    iVar2 = DAT_007af28c;
  }
  _DAT_007af5d0 = 0x3f800000;
  _DAT_007af5d4 = 0x3f800000;
  _DAT_007af5d8 = 0x3f800000;
  _DAT_007af5dc = 0x3f800000;
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  if (3 < *(uint *)(iVar2 + 0x60)) {
    *(undefined4 *)(iVar2 + 0x60) = 3;
  }
  if (*(uint *)(iVar2 + 100) < 4) {
    *(undefined4 *)(iVar2 + 100) = 4;
  }
  if (*(int *)(DAT_007d4710 + 0x68) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x68),&local_50);
  }
  return;
}

