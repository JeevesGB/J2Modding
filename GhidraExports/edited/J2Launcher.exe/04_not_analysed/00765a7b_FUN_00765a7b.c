// FUN_00765a7b at 00765a7b

void FUN_00765a7b(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI != (undefined4 *)0x0) {
    unaff_ESI[6] = 0xffffffff;
    *unaff_ESI = 0;
    unaff_ESI[4] = 0;
    unaff_ESI[5] = 0;
    unaff_ESI[2] = 1;
    unaff_ESI[3] = 0;
    if (unaff_ESI[7] != 0) {
      FUN_0076602c(unaff_ESI[7],FUN_0076bd22);
      unaff_ESI[7] = 0;
    }
  }
  return;
}

