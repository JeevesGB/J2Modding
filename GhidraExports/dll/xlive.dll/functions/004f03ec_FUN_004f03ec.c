// FUN_004f03ec at 004f03ec

void FUN_004f03ec(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 != (short *)0x0) {
    do {
      psVar2 = param_1;
      sVar1 = *param_3;
      param_3 = param_3 + 1;
      *psVar2 = sVar1;
      if (sVar1 == 0) break;
      param_1 = psVar2 + 1;
    } while (psVar2 + 1 < param_2);
    *psVar2 = 0;
  }
  return;
}

