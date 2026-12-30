// FUN_0049d257 at 0049d257

void __fastcall FUN_0049d257(void *param_1)

{
  undefined4 *in_EAX;
  int unaff_EDI;
  
  in_EAX[1] = &DAT_00723520;
  in_EAX[0x8f] = jet::public_interface::IInterface::vftable;
  in_EAX[0x90] = 0x4001;
  FUN_0049cdd8(param_1,unaff_EDI,0);
  *in_EAX = uiTickerGadget::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = uiTickerGadget::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x238;
  in_EAX[0x89] = 0;
  in_EAX[0x8b] = 0;
  in_EAX[0x82] = *(undefined4 *)(unaff_EDI + 0x208);
  in_EAX[0x83] = *(undefined4 *)(unaff_EDI + 0x20c);
  in_EAX[0x84] = *(undefined4 *)(unaff_EDI + 0x210);
  in_EAX[0x85] = *(undefined4 *)(unaff_EDI + 0x214);
  in_EAX[0x86] = *(undefined4 *)(unaff_EDI + 0x218);
  in_EAX[0x87] = *(undefined4 *)(unaff_EDI + 0x21c);
  in_EAX[0x88] = *(undefined4 *)(unaff_EDI + 0x220);
  return;
}

