// FUN_00444eef at 00444eef

void FUN_00444eef(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_0044524f(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

