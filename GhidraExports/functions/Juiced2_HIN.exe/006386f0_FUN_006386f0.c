// FUN_006386f0 at 006386f0

char * FUN_006386f0(int param_1)

{
  char *in_EAX;
  undefined *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_ECX;
  char cVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar1 = FUN_00573720();
    iVar6 = 0;
    if (in_EAX != (char *)0x0) {
      cVar5 = *in_EAX;
      pcVar3 = in_EAX;
      while (cVar5 != '\0') {
        pcVar3 = pcVar3 + 1;
        iVar6 = iVar6 + 1;
        cVar5 = *pcVar3;
      }
    }
    pcVar2 = (char *)FUN_0056e300(iVar6 + 1,0x10,0,0,(undefined4 *)(puVar1 + 8));
    pcVar3 = (char *)0x0;
    if (pcVar2 != (char *)0x0) {
      cVar5 = *in_EAX;
      pcVar3 = pcVar2;
      if (cVar5 != '\0') {
        do {
          *pcVar3 = cVar5;
          cVar5 = pcVar3[(int)(in_EAX + (1 - (int)pcVar2))];
          pcVar3 = pcVar3 + 1;
        } while (cVar5 != '\0');
      }
      *pcVar3 = '\0';
      return pcVar2;
    }
  }
  else {
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar1 = FUN_00573720();
    pcVar3 = *(char **)(param_1 + 0x10);
    iVar6 = 0;
    if (pcVar3 != (char *)0x0) {
      cVar5 = *pcVar3;
      while (cVar5 != '\0') {
        pcVar3 = pcVar3 + 1;
        iVar6 = iVar6 + 1;
        cVar5 = *pcVar3;
      }
    }
    iVar4 = 0;
    if (in_EAX != (char *)0x0) {
      cVar5 = *in_EAX;
      while (cVar5 != '\0') {
        iVar4 = iVar4 + 1;
        cVar5 = in_EAX[iVar4];
      }
    }
    pcVar3 = (char *)FUN_0056e300(iVar4 + 2 + iVar6,0x10,0,0,(undefined4 *)(puVar1 + 8));
    if (pcVar3 != (char *)0x0) {
      FUN_00570730(extraout_ECX,pcVar3,"%s\\%s");
    }
  }
  return pcVar3;
}

