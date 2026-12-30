// FUN_004b3bbd at 004b3bbd

undefined4 __thiscall FUN_004b3bbd(void *this,int param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  char *pcVar6;
  int local_10;
  int local_c;
  
  local_c = *(int *)(param_1 + 0x148);
  iVar2 = FUN_004a99a3();
  puVar3 = FUN_004ac8b5(iVar2);
  piVar4 = (int *)FUN_004f457d(*(void **)(*(int *)puVar3[9] + 0x50),&local_10);
  FUN_00548490(*(undefined4 *)((int)this + 0xc),piVar4);
  FUN_0040c61c(&local_10);
  puVar1 = (ushort *)(*(int *)((int)this + 0xc) + 0x7c);
  *puVar1 = *puVar1 | 0x20;
  if ((puVar3[10] - puVar3[9] & 0xfffffffc) == 8) {
    piVar4 = (int *)FUN_004f457d(*(void **)(*(int *)(puVar3[9] + 4) + 0x50),&local_10);
    FUN_00548490(*(undefined4 *)((int)this + 0x10),piVar4);
    FUN_0040c61c(&local_10);
    puVar1 = (ushort *)(*(int *)((int)this + 0x10) + 0x7c);
    *puVar1 = *puVar1 | 0x20;
  }
  iVar2 = FUN_00566d40();
  if ((iVar2 != 0) && (iVar2 = FUN_00566d40(), iVar2 != 0)) {
    *(ushort *)(extraout_ECX + 0x7c) = *(ushort *)(extraout_ECX + 0x7c) | 0x10;
    puVar1 = (ushort *)(*(int *)((int)this + 0x10) + 0x7c);
    *puVar1 = *puVar1 | 0x10;
    FUN_0049d6f8(extraout_ECX);
    FUN_0049d6f8(extraout_ECX_00);
  }
  if (local_c == 5) {
    if ((puVar3[10] - puVar3[9] & 0xfffffffc) != 8) {
      return 1;
    }
    iVar2 = FUN_004a99a3();
    FUN_004ac151(iVar2);
    pcVar6 = "loadstart";
    uVar5 = 2;
  }
  else {
    if (local_c == 7) {
      FUN_0049d694(1.0);
      FUN_0049d694(-1.0);
      return 1;
    }
    if (local_c != 0xc) {
      return 1;
    }
    pcVar6 = "racelab_driverSel";
    uVar5 = 1;
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar5,pcVar6);
  return 1;
}

