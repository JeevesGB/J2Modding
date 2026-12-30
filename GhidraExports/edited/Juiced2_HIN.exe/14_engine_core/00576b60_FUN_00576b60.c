// FUN_00576b60 at 00576b60

void __fastcall FUN_00576b60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x18) = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 8) + -0x14 + param_1) =
       jet::public_interface::IUpdatable::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x14;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 8);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x20;
  return;
}

