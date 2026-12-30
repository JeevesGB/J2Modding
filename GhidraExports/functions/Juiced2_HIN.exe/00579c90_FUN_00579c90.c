// FUN_00579c90 at 00579c90

void __fastcall FUN_00579c90(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}

