// FUN_00463362 at 00463362

void FUN_00463362(int param_1,int param_2,char *param_3,char *param_4)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  iVar3 = FUN_00570020(param_3);
  if (0 < iVar3) {
    piVar1 = (int *)(param_1 + 0x358 + (in_EAX * 0x43 + param_2) * 4);
    if (*piVar1 == 0) {
      piVar5 = FUN_00571db0();
      pcVar4 = (char *)FUN_0056e300(iVar3 + 1,0x10,0,0,piVar5);
    }
    else {
      pcVar4 = (char *)FUN_0056e410(iVar3 + 1);
    }
    *piVar1 = (int)pcVar4;
    do {
      cVar2 = *param_3;
      param_3 = param_3 + 1;
      *pcVar4 = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
  }
  if (param_4 != (char *)0x0) {
    iVar3 = FUN_00570020(param_4);
    if (0 < iVar3) {
      piVar1 = (int *)(param_1 + 0x3d4 + (in_EAX * 0x43 + param_2) * 4);
      if (*piVar1 == 0) {
        piVar5 = FUN_00571db0();
        pcVar4 = (char *)FUN_0056e300(iVar3 + 1,0x10,0,0,piVar5);
      }
      else {
        pcVar4 = (char *)FUN_0056e410(iVar3 + 1);
      }
      *piVar1 = (int)pcVar4;
      do {
        cVar2 = *param_4;
        param_4 = param_4 + 1;
        *pcVar4 = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
  }
  return;
}

