// FUN_005dcf40 at 005dcf40

int * FUN_005dcf40(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  int local_14;
  uint local_10;
  int local_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  FUN_005dd1f0(param_1);
  FUN_005dd230(param_1);
  FUN_005dd1b0();
  local_10 = 0;
  if (param_1[1] != 0) {
    local_c = 0;
    do {
      piVar6 = (int *)(*param_1 + local_c);
      if (piVar6 != (int *)0x0) {
        iVar2 = *param_2;
        *piVar6 = 0;
        FUN_005dd6b0(piVar6 + 2);
        pcVar5 = *(char **)(iVar2 + local_c);
        if (*piVar6 != 0) {
          FUN_0056e3b0(*piVar6);
        }
        if (pcVar5 == (char *)0x0) {
          local_14 = 0;
        }
        else {
          local_14 = 0;
          cVar1 = *pcVar5;
          while (cVar1 != '\0') {
            local_14 = local_14 + 1;
            cVar1 = pcVar5[local_14];
          }
        }
        piVar3 = FUN_00571db0();
        pcVar4 = (char *)FUN_0056e300(local_14 + 1,0x10,0,0,piVar3);
        *piVar6 = (int)pcVar4;
        cVar1 = *pcVar5;
        while (cVar1 != '\0') {
          pcVar5 = pcVar5 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar5;
        }
        *pcVar4 = '\0';
        *(undefined1 *)(piVar6 + 1) = *(undefined1 *)((undefined4 *)(iVar2 + local_c) + 1);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x1c;
    } while (local_10 < (uint)param_1[1]);
  }
  return param_1;
}

