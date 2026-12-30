// FUN_0056d7c0 at 0056d7c0

void __thiscall FUN_0056d7c0(void *this,int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined8 *unaff_ESI;
  
  FUN_005710c0(this);
  *in_EAX = jet::AsyncHelperTarget::
            AsyncTaskHelp<class_jet::smartPtr<class_jetUIGadget,class_jet::internal::NullType,struct_jet::internal::WeakInterfaceReferencer<class_jetUIGadget,class_jetUIGadget>_>,class_jet::smartPtr<class_jet::public_interface::ITexture,struct_jet::internal::TextureBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::ITexture,class_jet::public_interface::ITexture>_>,class_jet::smartPtr<class_jetUIManager,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIManager,class_jetUIManager>_>,struct_jet::CharBuf<32>_>
            ::vftable;
  iVar1 = *param_1;
  in_EAX[7] = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  in_EAX[8] = param_2;
  in_EAX[9] = 0;
  iVar1 = *param_3;
  in_EAX[10] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  *(undefined8 *)(in_EAX + 0xb) = *unaff_ESI;
  *(undefined8 *)(in_EAX + 0xd) = unaff_ESI[1];
  *(undefined8 *)(in_EAX + 0xf) = unaff_ESI[2];
  *(undefined8 *)(in_EAX + 0x11) = unaff_ESI[3];
  in_EAX[0x13] = 0;
  return;
}

