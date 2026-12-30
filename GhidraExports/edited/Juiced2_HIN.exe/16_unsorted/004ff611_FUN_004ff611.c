// FUN_004ff611 at 004ff611

void FUN_004ff611(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_004ffc23(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  return;
}

