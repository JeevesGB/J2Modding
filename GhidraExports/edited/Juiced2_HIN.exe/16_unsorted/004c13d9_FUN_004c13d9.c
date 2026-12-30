// FUN_004c13d9 at 004c13d9

void FUN_004c13d9(int *param_1)

{
  int *unaff_ESI;
  uint local_8;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  FUN_004c1447((param_1[1] - *param_1) / 0x410);
  if (unaff_ESI[2] != 0) {
    local_8 = 0;
    param_1 = (int *)0x0;
    do {
      if (*unaff_ESI + (int)param_1 != 0) {
        FUN_004c0ec9();
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x104;
    } while (local_8 < (uint)unaff_ESI[2]);
    unaff_ESI[1] = unaff_ESI[2] * 0x410 + *unaff_ESI;
  }
  return;
}

