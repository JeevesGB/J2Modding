// FUN_005a1690 at 005a1690

void __fastcall FUN_005a1690(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x180) = jet::internal::CModel_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x17c) + 4) + -0x17c + param_1) =
       jet::internal::CModel_Base::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x17c) + 4);
  *(int *)(iVar1 + -0x180 + param_1) = iVar1 + -0x17c;
  FUN_005a0190((int *)(param_1 + -0x18));
  FUN_0059fb80((int *)(param_1 + -0x14));
  return;
}

