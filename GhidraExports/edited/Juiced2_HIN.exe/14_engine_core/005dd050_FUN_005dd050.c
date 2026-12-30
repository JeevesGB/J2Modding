// FUN_005dd050 at 005dd050

int * FUN_005dd050(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint local_10;
  int local_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  FUN_005dd150(param_1);
  local_10 = 0;
  if (param_1[1] != 0) {
    local_c = 0;
    do {
      piVar6 = (int *)(*param_1 + local_c);
      if (piVar6 != (int *)0x0) {
        iVar5 = *param_2;
        *piVar6 = 0;
        FUN_005dd6b0(piVar6 + 1);
        FUN_005dcf40(piVar6 + 6,(undefined4 *)(iVar5 + local_c) + 6);
        pcVar4 = *(char **)(iVar5 + local_c);
        if (*piVar6 != 0) {
          FUN_0056e3b0(*piVar6);
        }
        if (pcVar4 == (char *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          cVar1 = *pcVar4;
          while (cVar1 != '\0') {
            iVar5 = iVar5 + 1;
            cVar1 = pcVar4[iVar5];
          }
        }
        piVar2 = FUN_00571db0();
        pcVar3 = (char *)FUN_0056e300(iVar5 + 1,0x10,0,0,piVar2);
        *piVar6 = (int)pcVar3;
        cVar1 = *pcVar4;
        while (cVar1 != '\0') {
          pcVar4 = pcVar4 + 1;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar4;
        }
        *pcVar3 = '\0';
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x2c;
    } while (local_10 < (uint)param_1[1]);
  }
  return param_1;
}

