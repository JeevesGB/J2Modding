// FUN_0055ffd0 at 0055ffd0

void FUN_0055ffd0(int param_1)

{
  short sVar1;
  short *in_EAX;
  char *pcVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  long local_1c;
  short *local_18;
  int local_14 [2];
  char local_c [12];
  
  if (*in_EAX == 0x20) {
    in_EAX = in_EAX + 1;
  }
LAB_0055ffe2:
  sVar1 = *in_EAX;
  if ((((sVar1 != 0x2a) || (in_EAX[1] != 0x45)) || (in_EAX[2] != 0x4f)) ||
     ((in_EAX[3] != 0x46 || (in_EAX[4] != 0x2a)))) {
    if (sVar1 != 0x23) {
      pcVar2 = local_c;
      psVar4 = in_EAX;
      for (iVar5 = 6; (sVar1 != 0 && (iVar5 != 0)); iVar5 = iVar5 + -1) {
        *pcVar2 = (char)*psVar4;
        psVar4 = psVar4 + 1;
        pcVar2 = pcVar2 + 1;
        sVar1 = *psVar4;
      }
      *pcVar2 = '\0';
      local_1c = _atol(local_c);
      psVar4 = in_EAX + 9;
      psVar3 = in_EAX;
LAB_00560052:
      sVar1 = *psVar4;
      while (sVar1 == 0x22) {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
      }
      sVar1 = *psVar4;
      if (sVar1 == 0xd) {
        if (psVar4[1] == 10) {
          psVar4 = psVar4 + 2;
          goto LAB_005600b7;
        }
        if ((psVar4[1] == 0xd) && (psVar4[2] == 10)) goto LAB_005600b4;
      }
      if ((sVar1 == 0x5c) && (psVar4[1] == 0x6e)) {
        *psVar3 = 10;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 2;
      }
      else {
        *psVar3 = sVar1;
        psVar3 = psVar3 + 1;
        psVar4 = psVar4 + 1;
      }
      goto LAB_00560052;
    }
    psVar4 = in_EAX + 1;
    sVar1 = *psVar4;
    while ((sVar1 != 0xd && (psVar4[1] != 10))) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
  }
  return;
LAB_005600b4:
  psVar4 = psVar4 + 3;
LAB_005600b7:
  *psVar3 = 0;
  local_18 = in_EAX;
  FUN_0056d4e0((int *)(param_1 + 8),local_14,&local_1c);
  in_EAX = psVar4;
  goto LAB_0055ffe2;
}

