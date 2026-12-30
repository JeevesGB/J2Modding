// FUN_00418484 at 00418484

void FUN_00418484(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1[2] != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    puVar4 = (undefined4 *)FUN_0056e950(0x1c);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = (int *)param_1[1];
      puVar2 = (undefined4 *)*param_1;
      FUN_0056ef40();
      *puVar4 = jet::RenderSyncBuffer<float>::
                ThreadCmd_Update<class_jet::smartPtr<class_jet::public_interface::IWorldView,class_jet::internal::NullType,struct_jet::internal::WeakInterfaceReferencer<class_jet::public_interface::IWorldView,class_jet::public_interface::IWorldView>_>_>
                ::vftable;
      puVar4[4] = *puVar2;
      puVar4[5] = puVar2 + 1;
      iVar3 = *piVar1;
      puVar4[6] = iVar3;
      if (iVar3 != 0) {
        FUN_0056f110();
      }
    }
    FUN_0056e870();
  }
  return;
}

