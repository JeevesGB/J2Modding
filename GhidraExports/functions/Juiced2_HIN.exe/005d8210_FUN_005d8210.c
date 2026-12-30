// FUN_005d8210 at 005d8210

void FUN_005d8210(void)

{
  int in_EAX;
  undefined4 *unaff_EDI;
  
  *(undefined4 *)(in_EAX + 0x80) = *unaff_EDI;
  *(undefined4 *)(in_EAX + 0x84) = unaff_EDI[1];
  *(undefined4 *)(in_EAX + 0x88) = unaff_EDI[2];
  *(undefined4 *)(in_EAX + 0x8c) = unaff_EDI[3];
  FUN_005d8260();
  if (*(int *)(DAT_007d4710 + 0xfc) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xfc),unaff_EDI);
  }
  return;
}

