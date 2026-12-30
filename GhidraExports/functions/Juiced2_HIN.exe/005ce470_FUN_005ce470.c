// FUN_005ce470 at 005ce470

void FUN_005ce470(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar1 = false;
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar3 = (undefined4 *)(local_8 + 8 + local_4);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar3 = (undefined4 *)(local_8 + 0x80020 + local_4);
  }
  local_4 = local_4 + 0x20;
  iVar2 = local_18;
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = true;
    FUN_00694c90(&local_18);
    FUN_0056ef40();
    iVar2 = local_18;
    *puVar3 = jet::worldPolicies::modelContainer::
              ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
              ::ThreadCmd_removeModelLod::vftable;
    puVar3[4] = param_2;
    puVar3[5] = local_18;
    if (local_18 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(local_18 + 4) + 4) + 8 + local_18),0x4000);
    }
  }
  if ((bVar1) && (iVar2 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

