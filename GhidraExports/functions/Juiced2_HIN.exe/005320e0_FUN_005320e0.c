// FUN_005320e0 at 005320e0

void FUN_005320e0(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0xc] != 0) {
    FUN_0056e3b0(unaff_ESI[0xc]);
  }
  if (unaff_ESI[8] != 0) {
    FUN_0056e3b0(unaff_ESI[8]);
  }
  if (unaff_ESI[4] != 0) {
    FUN_0056e3b0(unaff_ESI[4]);
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

