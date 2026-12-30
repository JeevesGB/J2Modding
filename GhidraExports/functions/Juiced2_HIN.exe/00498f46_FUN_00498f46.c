// FUN_00498f46 at 00498f46

void FUN_00498f46(int *param_1)

{
  int *unaff_EDI;
  
  unaff_EDI[1] = 0;
  *unaff_EDI = 0;
  unaff_EDI[2] = 0;
  FUN_0047f55c(param_1[1] - *param_1 >> 3);
  if (unaff_EDI[2] != 0) {
    param_1 = (int *)0x0;
    do {
      if (*unaff_EDI + (int)param_1 * 8 != 0) {
        FUN_0042a234();
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (int *)unaff_EDI[2]);
    unaff_EDI[1] = *unaff_EDI + unaff_EDI[2] * 8;
  }
  return;
}

