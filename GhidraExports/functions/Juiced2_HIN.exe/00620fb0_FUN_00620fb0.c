// FUN_00620fb0 at 00620fb0

void FUN_00620fb0(void)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    *unaff_ESI = 0;
  }
  FUN_00622320(unaff_ESI + 7);
  FUN_00622320(unaff_ESI + 0xf);
  unaff_ESI[4] = unaff_ESI[3];
  unaff_ESI[0xc] = unaff_ESI[0xb];
  unaff_ESI[2] = 0;
  return;
}

