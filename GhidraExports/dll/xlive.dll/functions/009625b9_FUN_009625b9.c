// FUN_009625b9 at 009625b9

int __thiscall FUN_009625b9(undefined4 *param_1,uint param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  if (((*(byte *)(param_1 + 0x25) & 1) == 0) && (iVar3 = FUN_0095324e(*param_1), iVar3 != 0)) {
    psVar4 = (short *)param_1[0x17];
    if (psVar4 != (short *)0x0) {
      if (param_1[0x16] == 0) goto LAB_00962638;
      psVar1 = psVar4 + 1;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      if (param_2 <= (uint)((int)psVar4 - (int)psVar1 >> 1)) {
        do {
          if ((uint)(param_1[0x1b] + param_1[0x1d]) <= param_2) {
            do {
              if (param_2 <= (uint)(param_1[0x1b] + param_1[0x1d])) {
                return 0;
              }
              iVar3 = FUN_009607eb(1);
            } while (-1 < iVar3);
            return iVar3;
          }
          iVar3 = FUN_0096077b(1);
        } while (-1 < iVar3);
        return iVar3;
      }
    }
    iVar3 = -0x7ff8ffa9;
  }
  else {
LAB_00962638:
    iVar3 = -0x7fff0001;
  }
  return iVar3;
}

