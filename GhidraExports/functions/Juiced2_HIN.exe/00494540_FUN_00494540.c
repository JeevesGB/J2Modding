// FUN_00494540 at 00494540

void FUN_00494540(void)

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
  *unaff_ESI = IJETParseCallback::vftable;
  return;
}

