// FUN_00637bb0 at 00637bb0

void __fastcall FUN_00637bb0(void *param_1)

{
  undefined4 *in_EAX;
  int unaff_EDI;
  
  in_EAX[1] = &DAT_00738c18;
  in_EAX[0x50] = jet::public_interface::IInterface::vftable;
  in_EAX[0x51] = 0x4001;
  FUN_00637820(param_1,unaff_EDI);
  *in_EAX = CBinaryParser::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CBinaryParser::vftable;
  in_EAX[0x4e] = in_EAX + 0xe;
  in_EAX[0x4f] = 0;
  in_EAX[0xc] = *(int *)(unaff_EDI + 4) + unaff_EDI;
  in_EAX[0xd] = *(int *)(unaff_EDI + 8) + unaff_EDI;
  return;
}

