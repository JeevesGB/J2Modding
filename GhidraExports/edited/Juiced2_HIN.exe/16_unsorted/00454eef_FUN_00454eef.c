// FUN_00454eef at 00454eef

void FUN_00454eef(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0x35] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x35] = 0;
  }
  if (unaff_ESI[0x2a] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x2a] = 0;
  }
  if (unaff_ESI[0x1f] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x1f] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

