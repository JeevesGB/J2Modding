// FUN_00967dc0 at 00967dc0

undefined4 FUN_00967dc0(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    sVar1 = param_1[((int)psVar2 - (int)(param_1 + 1) >> 1) + -1];
    if (((sVar1 != 0x23) && (sVar1 != 0x2f)) && (sVar1 != 0x5c)) {
      return 1;
    }
  }
  return 0;
}

