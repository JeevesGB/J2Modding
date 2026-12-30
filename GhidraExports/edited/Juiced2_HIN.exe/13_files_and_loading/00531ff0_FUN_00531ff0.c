// FUN_00531ff0 at 00531ff0

void FUN_00531ff0(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0xe] != 0) {
    FUN_0056e3b0(unaff_ESI[0xe]);
  }
  if (unaff_ESI[10] != 0) {
    FUN_0056e3b0(unaff_ESI[10]);
  }
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  if (unaff_ESI[2] != 0) {
    FUN_0056e3b0(unaff_ESI[2]);
  }
  *unaff_ESI = IJETParseCallback::vftable;
  return;
}

