// FUN_00545c00 at 00545c00

void __thiscall FUN_00545c00(void *this,int param_1)

{
  undefined4 *in_EAX;
  int *unaff_EDI;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_007372d4;
    in_EAX[0x54] = jet::public_interface::IInterface::vftable;
    in_EAX[0x55] = 0x4001;
  }
  FUN_00542710(this,(int)unaff_EDI);
  *in_EAX = uiBoxGadget::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = uiBoxGadget::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x14c;
  *(undefined8 *)(in_EAX + 0x32) = *(undefined8 *)(unaff_EDI + 0x32);
  *(undefined8 *)(in_EAX + 0x34) = *(undefined8 *)(unaff_EDI + 0x34);
  *(undefined8 *)(in_EAX + 0x36) = *(undefined8 *)(unaff_EDI + 0x36);
  *(undefined8 *)(in_EAX + 0x38) = *(undefined8 *)(unaff_EDI + 0x38);
  *(undefined8 *)(in_EAX + 0x3a) = *(undefined8 *)(unaff_EDI + 0x3a);
  *(undefined8 *)(in_EAX + 0x3c) = *(undefined8 *)(unaff_EDI + 0x3c);
  *(undefined8 *)(in_EAX + 0x3e) = *(undefined8 *)(unaff_EDI + 0x3e);
  *(undefined8 *)(in_EAX + 0x40) = *(undefined8 *)(unaff_EDI + 0x40);
  *(undefined8 *)(in_EAX + 0x42) = *(undefined8 *)(unaff_EDI + 0x42);
  *(undefined8 *)(in_EAX + 0x44) = *(undefined8 *)(unaff_EDI + 0x44);
  *(undefined8 *)(in_EAX + 0x46) = *(undefined8 *)(unaff_EDI + 0x46);
  *(undefined8 *)(in_EAX + 0x48) = *(undefined8 *)(unaff_EDI + 0x48);
  in_EAX[0x4b] = 0;
  in_EAX[0x4c] = 0;
  in_EAX[0x4e] = 0;
  FUN_005486a0(unaff_EDI);
  return;
}

