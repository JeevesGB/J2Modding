// FUN_005b57a0 at 005b57a0

void FUN_005b57a0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack00000004;
  int local_2c;
  int local_28;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar1 = false;
  iStack00000004 = 0;
  FUN_0056e6a0();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar3 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar3 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  iVar2 = iStack00000004;
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = true;
    FUN_00694c90(&stack0x00000004);
    FUN_0056ef40();
    iVar2 = iStack00000004;
    *puVar3 = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeAllOrientables::vftable;
    puVar3[4] = iStack00000004;
    if (iStack00000004 != 0) {
      InterlockedExchangeAdd
                ((LONG *)(*(int *)(*(int *)(iStack00000004 + 4) + 4) + 8 + iStack00000004),0x4000);
    }
  }
  if ((bVar1) && (iVar2 != 0)) {
    FUN_0056f130();
    iStack00000004 = 0;
  }
  bVar1 = false;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_28 == 0) {
    FUN_0056e9a0(0x20);
    puVar3 = (undefined4 *)(local_18 + 8 + local_1c);
    *(undefined4 *)(local_1c + 0x100030) = 1;
  }
  else {
    puVar3 = (undefined4 *)(local_18 + 0x80020 + local_1c);
  }
  local_18 = local_18 + 0x20;
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = true;
    FUN_00694c90(&local_2c);
    FUN_0056ef40();
    *puVar3 = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeAllModels::vftable;
    puVar3[4] = local_2c;
    if (local_2c != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(local_2c + 4) + 4) + 8 + local_2c),0x4000);
    }
  }
  if ((bVar1) && (local_2c != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  FUN_0056e870();
  return;
}

