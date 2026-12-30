// FUN_004f1a6f at 004f1a6f

void FUN_004f1a6f(short *param_1,short *param_2,char *param_3)

{
  char cVar1;
  short *psVar2;
  
  if (param_1 != (short *)0x0) {
    do {
      psVar2 = param_1;
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      *psVar2 = (short)cVar1;
      if (cVar1 == '\0') break;
      param_1 = psVar2 + 1;
    } while (psVar2 + 1 < param_2);
    *psVar2 = 0;
  }
  return;
}

