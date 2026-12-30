// FUN_004dff43 at 004dff43

void FUN_004dff43(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[1] != 0) {
    FUN_004e0c5d(*(int *)(*unaff_ESI + 4));
    *(int *)(*unaff_ESI + 8) = *unaff_ESI;
    *(undefined4 *)(*unaff_ESI + 4) = 0;
    *(int *)(*unaff_ESI + 0xc) = *unaff_ESI;
    unaff_ESI[1] = 0;
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

