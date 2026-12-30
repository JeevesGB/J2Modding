// FUN_0044ec10 at 0044ec10

void FUN_0044ec10(void)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    FUN_0044ecdb();
    if (unaff_ESI[0x10] == 0) {
      unaff_ESI[0x12] = 0;
    }
    else {
      FUN_0044ecdb();
    }
    if (unaff_ESI[0x20] == 0) {
      unaff_ESI[0x22] = 0;
    }
    else {
      FUN_0044ecdb();
    }
    if (unaff_ESI[0x30] != 0) {
      FUN_0044ecdb();
      return;
    }
    unaff_ESI[0x32] = 0;
  }
  return;
}

