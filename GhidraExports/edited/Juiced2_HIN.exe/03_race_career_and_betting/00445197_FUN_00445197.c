// FUN_00445197 at 00445197

void FUN_00445197(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 *local_c;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    local_c = (undefined4 *)*in_EAX;
    puVar1 = (undefined4 *)in_EAX[1];
    local_10 = param_1[1];
    local_14 = (undefined4 *)*param_1;
    FUN_005710c0(in_EAX[2]);
    *puVar4 = jet::AsyncHelperTarget::
              AsyncTaskHelp<class_uiBoxGadget*,class_jet::smartPtr<class_jet::public_interface::ITexture,struct_jet::internal::TextureBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::ITexture,class_jet::public_interface::ITexture>_>,class_SCharacterIdentity*,int>
              ::vftable;
    puVar4[7] = *local_14;
    puVar4[8] = local_10;
    puVar4[9] = 0;
    puVar4[10] = *local_c;
    uVar2 = *puVar1;
    puVar4[0xc] = 0;
    puVar4[0xb] = uVar2;
  }
  FUN_00453954();
  piVar3 = FUN_005715a0();
  FUN_005714c0(*piVar3,(int *)&local_14);
  puVar4[0xc] = 1;
  if (local_14 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

