// FUN_00451cda at 00451cda

void __thiscall FUN_00451cda(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  void *local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  DAT_007a0958 = 0;
  *param_1 = CHudCarCircuitUICallback::vftable;
  puVar2 = &DAT_007a5b80;
  param_1 = (undefined4 *)0xc;
  local_c = this;
  do {
    if (*(int *)(puVar2 + 4) != 0) {
      local_8 = 0;
      FUN_004181f5();
      FUN_0042a282((int)&local_c);
    }
    puVar2 = puVar2 + 8;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)&local_c);
  if (puVar1[10] != 0) {
    FUN_0056f0d0();
    puVar1[10] = 0;
  }
  if (puVar1[9] != 0) {
    FUN_0056f0d0();
    puVar1[9] = 0;
  }
  if (puVar1[8] != 0) {
    FUN_0056f0d0();
    puVar1[8] = 0;
  }
  if (puVar1[7] != 0) {
    FUN_0056f0d0();
    puVar1[7] = 0;
  }
  if (puVar1[6] != 0) {
    FUN_0056f0d0();
    puVar1[6] = 0;
  }
  if (puVar1[5] != 0) {
    FUN_0056f0d0();
    puVar1[5] = 0;
  }
  puVar1[3] = CHudFactoryPublisher::vftable;
  FUN_00453cb7();
  *puVar1 = jetUICallback::vftable;
  return;
}

