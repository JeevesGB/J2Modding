// FUN_004d0d78 at 004d0d78

void FUN_004d0d78(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0xb] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0xb] = 0;
  }
  if (unaff_ESI[8] != 0) {
    FUN_0056f0d0();
    unaff_ESI[8] = 0;
  }
  if (unaff_ESI[5] != 0) {
    FUN_0056f0d0();
    unaff_ESI[5] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

