// FUN_006abc23 at 006abc23

int __cdecl FUN_006abc23(char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char local_10c [128];
  char local_8c [128];
  int local_c;
  char *local_8;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    iVar4 = -1;
  }
  else {
    sVar1 = _strlen(param_1);
    pcVar5 = (char *)(sVar1 & 0xffff);
    local_8 = pcVar5;
    pcVar2 = (char *)_strlen(param_2);
    if (pcVar5 == pcVar2) {
      if ((short)sVar1 != 0) {
        iVar4 = (int)param_1 - (int)local_8c;
        local_c = (int)param_2 - (int)local_8c;
        iVar6 = 0;
        param_1 = pcVar5;
        do {
          pcVar5 = local_8c + iVar6;
          iVar3 = _tolower((int)pcVar5[iVar4]);
          *pcVar5 = (char)iVar3;
          iVar3 = _tolower((int)pcVar5[local_c]);
          local_10c[iVar6] = (char)iVar3;
          iVar6 = iVar6 + 1;
          param_1 = param_1 + -1;
          pcVar5 = local_8;
        } while (param_1 != (char *)0x0);
      }
      iVar4 = _strncmp(local_8c,local_10c,(size_t)pcVar5);
    }
    else {
      iVar4 = -2;
    }
  }
  return iVar4;
}

