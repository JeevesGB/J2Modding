// FUN_0056da10 at 0056da10

undefined4 * __thiscall
FUN_0056da10(void *this,undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_005710c0(this);
  *param_1 = jet::AsyncHelperTarget::
             AsyncTaskHelp<class_jet::smartPtr<class_uiMenuItem,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_uiMenuItem,class_uiMenuItem>_>,class_jet::smartPtr<class_jet::public_interface::ITexture,struct_jet::internal::TextureBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::ITexture,class_jet::public_interface::ITexture>_>,class_jet::smartPtr<class_jetUIManager,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIManager,class_jetUIManager>_>,struct_jet::CharBuf<50>_>
             ::vftable;
  iVar1 = *param_2;
  param_1[7] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  param_1[8] = param_3;
  param_1[9] = 0;
  iVar1 = *param_4;
  param_1[10] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  puVar2 = param_1 + 0xb;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_5;
    param_5 = param_5 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_5;
  param_1[0x18] = 0;
  return param_1;
}

