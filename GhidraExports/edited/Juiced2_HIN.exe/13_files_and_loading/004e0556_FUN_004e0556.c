// FUN_004e0556 at 004e0556

void FUN_004e0556(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_004e0a88(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  return;
}

