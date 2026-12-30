// FUN_0041925a at 0041925a

void FUN_0041925a(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if ((*unaff_ESI != 0) && (unaff_ESI[0x42] == 0)) {
    if (*(int *)(DAT_007a08e8 + 0x41c) == 1) {
      if (unaff_ESI[0x41] == 0) {
        iVar1 = FUN_00415416();
        if (iVar1 != 0) {
          FUN_004192bd();
        }
      }
      else {
        FUN_0051c90b(1);
        FUN_004192bd();
        unaff_ESI[0x41] = 0;
      }
    }
    else if (unaff_ESI[0x41] != 0) {
      unaff_ESI[0x41] = 0;
    }
  }
  return;
}

