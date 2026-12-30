// FUN_00402abb at 00402abb

undefined4 __fastcall FUN_00402abb(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  float *pfVar7;
  short *psVar8;
  bool bVar9;
  uint local_8;
  
  piVar4 = param_3;
  if ((((*param_2 == *param_3) && ((float)param_2[1] == (float)param_3[1])) &&
      ((float)param_2[2] == (float)param_3[2])) &&
     ((((float)param_2[3] == (float)param_3[3] && ((float)param_2[4] == (float)param_3[4])) &&
      (((float)param_2[5] == (float)param_3[5] && ((float)param_2[6] == (float)param_3[6])))))) {
    iVar3 = 0;
    iVar5 = (int)param_3 - (int)param_2;
    piVar2 = param_2 + 7;
    do {
      if (*piVar2 != *(int *)(iVar5 + (int)piVar2)) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 2);
    local_8 = 0;
    piVar2 = param_2 + 9;
    do {
      param_3 = (int *)0x0;
      piVar1 = piVar2;
      do {
        if (*piVar1 != *(int *)((int)piVar1 + iVar5)) {
          return 0;
        }
        param_3 = (int *)((int)param_3 + 1);
        piVar1 = piVar1 + 1;
      } while (param_3 < (int *)0x2);
      local_8 = local_8 + 1;
      piVar2 = piVar2 + 2;
    } while (local_8 < 2);
    if (param_2[0xd] == piVar4[0xd]) {
      iVar3 = 0;
      piVar2 = param_2 + 0xf;
      do {
        if (*piVar2 != *(int *)((int)piVar2 + iVar5)) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 2);
      iVar3 = 0;
      piVar2 = param_2 + 0x11;
      do {
        if (*piVar2 != *(int *)((int)piVar2 + iVar5)) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 4);
      iVar3 = 0;
      piVar2 = param_2 + 0x15;
      do {
        if (*piVar2 != *(int *)((int)piVar2 + iVar5)) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 2);
      if (param_2[0x17] == piVar4[0x17]) {
        iVar3 = 7;
        bVar9 = true;
        psVar6 = (short *)((int)param_2 + 0xa5);
        psVar8 = (short *)((int)piVar4 + 0xa5);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar9 = *psVar6 == *psVar8;
          psVar6 = psVar6 + 1;
          psVar8 = psVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          iVar3 = 3;
          bVar9 = true;
          piVar2 = param_2 + 0x2d;
          piVar1 = piVar4 + 0x2d;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar9 = *piVar2 == *piVar1;
            piVar2 = piVar2 + 1;
            piVar1 = piVar1 + 1;
          } while (bVar9);
          if ((bVar9) && (param_2[0x18] == piVar4[0x18])) {
            iVar3 = 0;
            pfVar7 = (float *)(piVar4 + 0x1f);
            piVar4 = param_2 + 0x19;
            while (((*piVar4 == *(int *)((int)piVar4 + iVar5) && ((float)piVar4[4] == pfVar7[-2]))
                   && ((float)piVar4[6] == *pfVar7))) {
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 1;
              pfVar7 = pfVar7 + 1;
              if (1 < iVar3) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

