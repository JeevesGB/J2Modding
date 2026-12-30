// FUN_0040d87e at 0040d87e

void FUN_0040d87e(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0xc] != 0) {
    FUN_0056e3b0(unaff_ESI[0xc]);
    unaff_ESI[0xc] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    *unaff_ESI = 0;
  }
  if (unaff_ESI[0x15] != 0) {
    FUN_0056e3b0(unaff_ESI[0x15]);
    unaff_ESI[0x15] = 0;
  }
  return;
}

