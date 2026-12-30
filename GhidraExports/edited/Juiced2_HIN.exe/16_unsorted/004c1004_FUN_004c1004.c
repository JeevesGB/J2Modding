// FUN_004c1004 at 004c1004

void FUN_004c1004(void)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  uint local_8;
  
  iVar1 = 0;
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  FUN_0042aa8a(unaff_EDI[1] - *unaff_EDI >> 4);
  if (unaff_ESI[2] != 0) {
    local_8 = 0;
    do {
      if ((undefined4 *)(*unaff_ESI + iVar1) != (undefined4 *)0x0) {
        FUN_0040c924((undefined4 *)(*unaff_ESI + iVar1));
      }
      local_8 = local_8 + 1;
      iVar1 = iVar1 + 0x10;
    } while (local_8 < (uint)unaff_ESI[2]);
    unaff_ESI[1] = unaff_ESI[2] * 0x10 + *unaff_ESI;
  }
  return;
}

