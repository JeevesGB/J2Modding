// FUN_00501e03 at 00501e03

void FUN_00501e03(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[4] != 0) {
    FUN_0056f0d0();
    unaff_ESI[4] = 0;
  }
  if (unaff_ESI[3] != 0) {
    FUN_0056f0d0();
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

