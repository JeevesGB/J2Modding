// FUN_005069e3 at 005069e3

void FUN_005069e3(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    if (*param_1 == 0x5c) {
      param_1 = param_1 + 1;
      if (*param_1 == 0x6e) {
        sVar1 = 10;
      }
      else {
        if (*param_1 != 0x72) goto LAB_00506a0e;
        sVar1 = 0xd;
      }
      *param_1 = sVar1;
    }
LAB_00506a0e:
    *psVar2 = *param_1;
    psVar2 = psVar2 + 1;
    if (*param_1 == 0) {
      return;
    }
    param_1 = param_1 + 1;
  } while( true );
}

