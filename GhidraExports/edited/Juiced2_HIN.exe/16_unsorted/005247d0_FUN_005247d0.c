// FUN_005247d0 at 005247d0

void FUN_005247d0(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_00524b1a(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  return;
}

