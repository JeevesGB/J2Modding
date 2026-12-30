// FUN_00619420 at 00619420

void __fastcall FUN_00619420(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x18) = jet::internal::CRenderTarget_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) =
       jet::internal::CRenderTarget_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 8) + -0x14 + param_1) =
       jet::internal::CRenderTarget_Base::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0x14;
  if (*(int *)(param_1 + -8) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -8) + 4));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  *(undefined ***)(param_1 + -0x18) = jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) =
       jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 8) + -0x14 + param_1) =
       jet::public_interface::IRenderTarget::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x14) + 4);
  *(int *)(iVar1 + -0x18 + param_1) = iVar1 + -0xc;
  return;
}

