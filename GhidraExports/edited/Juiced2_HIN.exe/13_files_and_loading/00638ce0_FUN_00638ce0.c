// FUN_00638ce0 at 00638ce0

char * __thiscall FUN_00638ce0(void *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  
  pcVar4 = *(char **)((int)this + 0x10);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = param_1;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    puVar5 = (undefined4 *)FUN_00571ed0();
    pcVar4 = (char *)FUN_0056e300(pcVar4 + (1 - (int)(param_1 + 1)),0x10,0,0,puVar5);
    if (pcVar4 != (char *)0x0) {
      iVar6 = (int)pcVar4 - (int)param_1;
      do {
        cVar3 = *param_1;
        param_1[iVar6] = cVar3;
        param_1 = param_1 + 1;
      } while (cVar3 != '\0');
      return pcVar4;
    }
  }
  else {
    pcVar1 = pcVar4 + 1;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    pcVar2 = param_1 + 1;
    do {
      cVar3 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar3 != '\0');
    puVar5 = (undefined4 *)FUN_00571ed0();
    pcVar4 = (char *)FUN_0056e300(pcVar4 + (int)(param_1 + ((2 - (int)pcVar2) - (int)pcVar1)),0x10,0
                                  ,0,puVar5);
    if (pcVar4 != (char *)0x0) {
      FUN_00570730(*(undefined4 *)((int)this + 0x10),pcVar4,"%s\\%s");
      return pcVar4;
    }
  }
  return (char *)0x0;
}

