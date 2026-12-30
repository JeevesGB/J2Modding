// FUN_005a2340 at 005a2340

void __fastcall FUN_005a2340(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x2c) = jet::public_interface::IGeometry::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) =
       jet::public_interface::IGeometry::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(iVar1 + -0x28 + param_1) = iVar1 + -0x24;
  *(undefined ***)(param_1 + -0x2c) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x28) + 4);
  *(int *)(iVar1 + -0x2c + param_1) = iVar1 + -8;
  FUN_005a2740();
  return;
}

