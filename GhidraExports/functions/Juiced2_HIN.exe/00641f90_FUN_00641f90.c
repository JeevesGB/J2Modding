// FUN_00641f90 at 00641f90

char * FUN_00641f90(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined *puVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar1 = *(char **)(param_1 + 0x14);
  pcVar5 = pcVar1 + 1;
  do {
    cVar4 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar4 != '\0');
  pcVar2 = param_2;
  do {
    cVar4 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar4 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  pcVar2 = (char *)FUN_0056e300(pcVar1 + (int)(pcVar2 + ((2 - (int)(param_2 + 1)) - (int)pcVar5)),
                                0x10,0,0,(undefined4 *)(puVar3 + 8));
  pcVar5 = *(char **)(param_1 + 0x14);
  cVar4 = *pcVar5;
  pcVar1 = pcVar2;
  while (cVar4 != '\0') {
    pcVar5 = pcVar5 + 1;
    *pcVar1 = cVar4;
    pcVar1 = pcVar1 + 1;
    cVar4 = *pcVar5;
  }
  *pcVar1 = '\0';
  pcVar5 = *(char **)(param_1 + 0x14);
  if ((pcVar5 != (char *)0x0) && (iVar6 = 0, *pcVar5 != '\0')) {
    do {
      iVar6 = iVar6 + 1;
    } while (pcVar5[iVar6] != '\0');
    if (iVar6 != 0) {
      iVar6 = 0;
      if (pcVar5 != (char *)0x0) {
        cVar4 = *pcVar5;
        while (cVar4 != '\0') {
          pcVar5 = pcVar5 + 1;
          iVar6 = iVar6 + 1;
          cVar4 = *pcVar5;
        }
      }
      pcVar2[iVar6] = '\\';
      pcVar5 = *(char **)(param_1 + 0x14);
      iVar6 = 0;
      if (pcVar5 != (char *)0x0) {
        cVar4 = *pcVar5;
        while (cVar4 != '\0') {
          pcVar5 = pcVar5 + 1;
          iVar6 = iVar6 + 1;
          cVar4 = *pcVar5;
        }
      }
      pcVar5 = pcVar2 + iVar6 + 1;
      cVar4 = *param_2;
      pcVar1 = pcVar5;
      if (cVar4 != '\0') {
        do {
          *pcVar1 = cVar4;
          cVar4 = pcVar1[(int)(param_2 + (1 - (int)pcVar5))];
          pcVar1 = pcVar1 + 1;
        } while (cVar4 != '\0');
      }
      *pcVar1 = '\0';
      __strlwr(pcVar2);
      return pcVar2;
    }
  }
  cVar4 = *param_2;
  pcVar5 = pcVar2;
  if (cVar4 != '\0') {
    do {
      *pcVar5 = cVar4;
      cVar4 = pcVar5[(int)(param_2 + (1 - (int)pcVar2))];
      pcVar5 = pcVar5 + 1;
    } while (cVar4 != '\0');
  }
  *pcVar5 = '\0';
  __strlwr(pcVar2);
  return pcVar2;
}

