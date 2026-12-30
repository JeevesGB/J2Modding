// FUN_004c201b at 004c201b

void FUN_004c201b(void)

{
  int *extraout_ECX;
  
  if (DAT_007a9168 != 0) {
    DAT_00799098 = 1;
    if ((DAT_00799090 == 0) && (DAT_007a0c74 != 0)) {
      FUN_0058a1d0();
    }
    FUN_0058a7e0(DAT_007a9168);
    if (DAT_007a954c != 0) {
      FUN_00581600(extraout_ECX);
    }
    FUN_004c7dd8();
    DAT_00799098 = 0;
  }
  return;
}

