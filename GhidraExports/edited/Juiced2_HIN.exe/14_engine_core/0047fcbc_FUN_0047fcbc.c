// FUN_0047fcbc at 0047fcbc

void FUN_0047fcbc(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_0047fd6e(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  return;
}

