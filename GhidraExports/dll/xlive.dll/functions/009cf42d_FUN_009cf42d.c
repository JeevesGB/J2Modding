// FUN_009cf42d at 009cf42d

undefined4 FUN_009cf42d(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  if ((int)psVar2 - (int)(param_1 + 1) >> 1 == 0x10) {
    sVar1 = *param_1;
    if (sVar1 == 0x32) {
      return 1;
    }
    if (sVar1 == 0x34) {
      return 1;
    }
    if (sVar1 == 0x35) {
      return 1;
    }
    if (sVar1 == 0x39) {
      return 1;
    }
  }
  return 0;
}

