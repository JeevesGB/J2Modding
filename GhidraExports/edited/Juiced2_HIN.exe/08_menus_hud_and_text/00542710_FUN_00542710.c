// FUN_00542710 at 00542710

void __fastcall FUN_00542710(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  int *unaff_ESI;
  
  *unaff_ESI = (int)jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = (int)uiBaseGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiBaseGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x6c;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  *(undefined8 *)(unaff_ESI + 0x17) = *(undefined8 *)(param_2 + 0x5c);
  uVar1 = *(undefined8 *)(param_2 + 100);
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  pcVar2 = *(code **)(*unaff_ESI + 4);
  *(undefined8 *)(unaff_ESI + 0x19) = uVar1;
  (*pcVar2)(param_2);
  return;
}

