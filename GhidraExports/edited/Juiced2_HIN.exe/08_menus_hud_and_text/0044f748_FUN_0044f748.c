// FUN_0044f748 at 0044f748

void FUN_0044f748(void)

{
  undefined4 *unaff_EDI;
  
  if (unaff_EDI[5] != 0) {
    FUN_0056f0d0();
    unaff_EDI[5] = 0;
  }
  unaff_EDI[3] = CHudFactoryPublisher::vftable;
  FUN_00453cb7();
  *unaff_EDI = jetUICallback::vftable;
  return;
}

