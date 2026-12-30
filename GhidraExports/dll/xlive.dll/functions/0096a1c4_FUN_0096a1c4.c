// FUN_0096a1c4 at 0096a1c4

undefined4 FUN_0096a1c4(undefined4 *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  short *psVar5;
  
  *param_1 = 0;
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  psVar2 = param_3;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  psVar3 = (short *)FUN_00936e15((((int)psVar2 - (int)(param_3 + 1) >> 1) +
                                 ((int)psVar3 - (int)(param_2 + 1) >> 1)) * 2 + 4);
  if (psVar3 == (short *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    for (psVar2 = param_2 + ((int)psVar2 - (int)(param_2 + 1) >> 1); psVar5 = psVar3,
        param_2 < psVar2; psVar2 = psVar2 + -1) {
      if ((*psVar2 == 0x5c) || (*psVar2 == 0x2f)) {
        psVar2 = psVar2 + 1;
        break;
      }
    }
    for (; param_2 < psVar2; param_2 = param_2 + 1) {
      *psVar5 = *param_2;
      psVar5 = psVar5 + 1;
    }
    sVar1 = *param_3;
    while (sVar1 != 0) {
      param_3 = param_3 + 1;
      *psVar5 = sVar1;
      psVar5 = psVar5 + 1;
      sVar1 = *param_3;
    }
    *psVar5 = 0x2f;
    while( true ) {
      psVar5 = psVar5 + 1;
      if (*param_2 == 0) break;
      *psVar5 = *param_2;
      param_2 = param_2 + 1;
    }
    *psVar5 = 0;
    *param_1 = psVar3;
    uVar4 = 0;
  }
  return uVar4;
}

