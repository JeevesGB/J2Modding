// FUN_00620be0 at 00620be0

void __fastcall FUN_00620be0(int *param_1)

{
  undefined4 in_EAX;
  undefined4 *unaff_EDI;
  int *local_c;
  
  unaff_EDI[1] = &DAT_00737ce8;
  unaff_EDI[5] = &DAT_0073644c;
  unaff_EDI[9] = &DAT_00737cf0;
  unaff_EDI[0x20] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x21] = 0x4001;
  FUN_0061d970(param_1,in_EAX);
  *unaff_EDI = jet::internal::CTextureBundle_OS::vftable;
  unaff_EDI[4] = jet::internal::CTextureBundle_OS::vftable;
  unaff_EDI[8] = jet::internal::CTextureBundle_OS::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::internal::CTextureBundle_OS::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x7c;
  unaff_EDI[0x1e] = 0;
  if (unaff_EDI[0x17] != 0) {
    FUN_0056e500(unaff_EDI[0x17]);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))(0);
    }
  }
  return;
}

