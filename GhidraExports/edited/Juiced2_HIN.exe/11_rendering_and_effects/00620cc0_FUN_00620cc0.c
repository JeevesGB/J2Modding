// FUN_00620cc0 at 00620cc0

void __fastcall FUN_00620cc0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x80) = jet::internal::CTextureBundle_OS::vftable;
  *(undefined ***)(param_1 + -0x70) = jet::internal::CTextureBundle_OS::vftable;
  *(undefined ***)(param_1 + -0x60) = jet::internal::CTextureBundle_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x7c) + 4) + -0x7c + param_1) =
       jet::internal::CTextureBundle_OS::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x7c) + 4);
  *(int *)(iVar1 + -0x80 + param_1) = iVar1 + -0x7c;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -8));
  }
  FUN_0061db90(param_1 + -4);
  return;
}

