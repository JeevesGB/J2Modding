// FUN_00643a80 at 00643a80

int * FUN_00643a80(int *param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar2 = FUN_005cf450(&param_1);
  if (iVar2 == DAT_007b5aec) {
    pcVar3 = in_EAX;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined4 *)FUN_00571ed0();
    local_c = FUN_0056e300(pcVar3 + (1 - (int)(in_EAX + 1)),0x10,0,0,puVar4);
    iVar2 = param_2;
    iVar5 = local_c - (int)in_EAX;
    do {
      cVar1 = *in_EAX;
      in_EAX[iVar5] = cVar1;
      in_EAX = in_EAX + 1;
    } while (cVar1 != '\0');
    local_8 = param_2;
    if (param_2 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2),0x4000);
    }
    FUN_00643db0(&DAT_007b5aec,param_1,&local_c);
    if (iVar2 != 0) {
      FUN_0056f130();
      FUN_0056f130();
    }
  }
  else {
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_2 != 0) {
      FUN_0056f130();
      return param_1;
    }
  }
  return param_1;
}

