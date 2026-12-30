// FUN_0051682e at 0051682e

void FUN_0051682e(void *param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  int local_c;
  int local_8;
  
  pvVar1 = param_1;
  FUN_00518130(*(int *)((int)param_1 + 100));
  FUN_0045eb9e(*(undefined4 **)((int)param_1 + 0x10));
  FUN_0045eb9e(*(undefined4 **)((int)param_1 + 0x14));
  FUN_00480d41(*(int *)((int)param_1 + 0x18));
  FUN_0045eb9e(*(undefined4 **)((int)param_1 + 0x1c));
  FUN_00517cdb(extraout_ECX);
  FUN_00517cdb(extraout_ECX_00);
  FUN_00519805();
  FUN_00519805();
  FUN_0051d556();
  FUN_0052024e();
  FUN_0051e1a4();
  FUN_0051e26d(0);
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0052256a(puVar3);
  }
  if (puVar3 != (undefined4 *)0x0) {
    if ((puVar3[1] & 0x40000000) != 0) {
      FUN_0056f0d0();
      puVar3 = (undefined4 *)0x0;
    }
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] | 0x8000000;
      UNLOCK();
    }
  }
  if (puVar3 != *(undefined4 **)((int)param_1 + 0x70)) {
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0056f0c0();
    }
    iVar4 = *(int *)((int)param_1 + 0x70);
    *(undefined4 **)((int)param_1 + 0x70) = puVar3;
    if (iVar4 != 0) {
      FUN_0056f0d0();
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  iVar4 = DAT_007992bc;
  this = DAT_007992b8;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  local_c = *(int *)(*(int *)(*(int *)(iVar4 + 0x74) * 0x78 + 0xc + (int)this) + 0x114);
  if (local_c != 0) {
    FUN_0056f0c0();
    this = extraout_ECX_01;
  }
  FUN_0052299b(this,*(void **)((int)param_1 + 0x70),&local_c);
  param_1 = (void *)0x19;
  do {
    FUN_0046d5c4();
    param_1 = (void *)((int)param_1 + -1);
  } while (param_1 != (void *)0x0);
  iVar4 = *(int *)((int)DAT_007992b8 + 0x179c) * 0x78;
  param_1 = (void *)((int)pvVar1 + 0x84);
  local_8 = 0x19;
  do {
    FUN_0046dac4(param_1,5,0.0,0.0,0.0,*(char **)(*(int *)(iVar4 + 0xc + (int)DAT_007992b8) + 8),0,0
                );
    param_1 = (void *)((int)param_1 + 0xa6c);
    iVar4 = iVar4 + 0x78;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined4 *)((int)pvVar1 + 0x80) = 0;
  FUN_004cab36();
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

