// FUN_0061bf20 at 0061bf20

void __fastcall FUN_0061bf20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x20) = jet::public_interface::ITexture::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) =
       jet::public_interface::ITexture::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -8));
  }
  *(undefined ***)(param_1 + -0x20) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -8;
  FUN_0061bcf0();
  return;
}

