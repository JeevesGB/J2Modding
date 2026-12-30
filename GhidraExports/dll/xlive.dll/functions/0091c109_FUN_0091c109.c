// FUN_0091c109 at 0091c109

undefined4
FUN_0091c109(uint *param_1,uint param_2,int param_3,int param_4,int *param_5,int *param_6,
            uint *param_7,uint *param_8)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int local_10;
  int local_c;
  
  iVar11 = 0;
  if (((((param_1 == (uint *)0x0) || (psVar10 = (short *)*param_1, psVar10 == (short *)0x0)) ||
       (param_5 == (int *)0x0)) || ((param_7 == (uint *)0x0 || (param_8 == (uint *)0x0)))) ||
     (param_6 == (int *)0x0)) {
    return 0x80070057;
  }
  local_c = param_3;
  if (param_3 < 0) {
    local_c = 0x7fffffff;
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  sVar2 = 0;
  *param_8 = 0;
  if ((((param_2 & 0x200) != 0) && ((param_2 & 0x10) != 0)) && ((param_2 & 0x4000) == 0)) {
    sVar2 = *psVar10;
    iVar8 = 0;
    param_3 = 0;
    while (((local_10 = param_3, sVar2 != 0 && (sVar2 != 10)) && (sVar2 != 0xd))) {
      iVar5 = FUN_0091bebb(sVar2);
      iVar11 = iVar11 + iVar5;
      param_3 = param_3 + 1;
      sVar2 = psVar10[param_3];
    }
    for (; ((local_c < local_10 || (param_4 < iVar11)) && (iVar8 < param_3)); iVar8 = iVar8 + 1) {
      *param_8 = 1;
      iVar5 = FUN_0091bebb(psVar10[iVar8]);
      iVar11 = iVar11 - iVar5;
      local_10 = local_10 + -1;
    }
    *param_5 = param_3 - iVar8;
    *param_6 = iVar11;
    *param_1 = (uint)(psVar10 + iVar8);
    for (psVar10 = psVar10 + param_3; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
      if (sVar2 == 0xd) goto LAB_0091c24d;
      if (sVar2 == 10) break;
    }
    if (*psVar10 == 0xd) {
LAB_0091c24d:
      psVar10 = psVar10 + 1;
    }
    if (*psVar10 == 10) {
      psVar10 = psVar10 + 1;
    }
    *param_7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar10;
    return 0;
  }
  iVar8 = (int)psVar10 - *param_1;
  while (iVar8 >> 1 < local_c) {
    sVar3 = *psVar10;
    if (sVar3 == 0) goto LAB_0091c541;
    if ((sVar3 == 0xd) || (sVar3 == 10)) break;
    iVar5 = FUN_0091bebb(sVar3);
    if (param_4 < iVar5 + iVar11) break;
    sVar2 = *psVar10;
    psVar10 = psVar10 + 1;
    iVar11 = iVar5 + iVar11;
    iVar8 = (int)psVar10 - *param_1;
  }
  if ((*psVar10 == 0) || (iVar8 = (int)((int)psVar10 - *param_1) >> 1, iVar8 == local_c)) {
LAB_0091c541:
    *param_5 = (int)((int)psVar10 - *param_1) >> 1;
    *param_6 = iVar11;
LAB_0091c556:
    uVar7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar10;
  }
  else {
    sVar3 = *psVar10;
    if ((sVar3 == 0xd) || (sVar3 == 10)) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if (*psVar10 == 0xd) {
        psVar10 = psVar10 + 1;
      }
      if (*psVar10 == 10) {
        psVar10 = psVar10 + 1;
      }
      goto LAB_0091c556;
    }
    if (((sVar3 == 0x20) || (sVar3 == 0x3000)) &&
       ((psVar10[1] == 0 || (cVar4 = FUN_0091a85c(psVar10[1],*psVar10,param_2), cVar4 != '\0')))) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if ((param_2 & 0x20) == 0) {
        for (; (*psVar10 == 0x20 || (*psVar10 == 0x3000)); psVar10 = psVar10 + 1) {
        }
        sVar2 = *psVar10;
        if (sVar2 == 0xd) {
          psVar10 = psVar10 + 1;
        }
        sVar3 = *psVar10;
        if (sVar3 == 10) {
          psVar10 = psVar10 + 1;
        }
        sVar6 = *psVar10;
        if (((param_2 & 0x10) != 0) && (sVar6 != 0 && (sVar3 != 10 && sVar2 != 0xd))) {
          while (sVar6 != 0) {
            if (sVar6 == 0xd) goto LAB_0091c50b;
            if (sVar6 == 10) break;
            psVar10 = psVar10 + 1;
            sVar6 = *psVar10;
          }
          if (*psVar10 == 0xd) {
LAB_0091c50b:
            psVar10 = psVar10 + 1;
          }
          if (*psVar10 == 10) {
            psVar10 = psVar10 + 1;
          }
          *param_8 = 1;
        }
        *param_7 = (uint)psVar10;
      }
      else {
        *param_7 = 0;
        *param_8 = param_2 >> 4 & 1;
      }
      goto LAB_0091c568;
    }
    cVar4 = FUN_0091a85c(*psVar10,sVar2,param_2);
    if (cVar4 != '\0') {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if ((param_2 & 0x10) != 0) {
        for (; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
          if (sVar2 == 0xd) goto LAB_0091c376;
          if (sVar2 == 10) break;
        }
        if (*psVar10 == 0xd) {
LAB_0091c376:
          psVar10 = psVar10 + 1;
        }
        if (*psVar10 == 10) {
          psVar10 = psVar10 + 1;
        }
        *param_8 = 1;
      }
      goto LAB_0091c556;
    }
    if ((param_2 & 0x10) != 0) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      *param_8 = 1;
      for (; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
        if (sVar2 == 0xd) goto LAB_0091c3c8;
        if (sVar2 == 10) break;
      }
      if (*psVar10 == 0xd) {
LAB_0091c3c8:
        psVar10 = psVar10 + 1;
      }
      if (*psVar10 == 10) {
        psVar10 = psVar10 + 1;
      }
      goto LAB_0091c556;
    }
    psVar9 = psVar10;
    param_8 = (uint *)iVar11;
    if ((short *)*param_1 < psVar10) {
      do {
        psVar1 = psVar9 + -1;
        cVar4 = FUN_0091a85c(*psVar9,*psVar1,param_2);
        if (cVar4 != '\0') break;
        iVar8 = FUN_0091bebb(*psVar1);
        param_8 = (uint *)((int)param_8 - iVar8);
        psVar9 = psVar1;
      } while ((short *)*param_1 < psVar1);
    }
    if (psVar9 <= (short *)*param_1) {
      *param_6 = iVar11;
      *param_5 = (int)((int)psVar10 - *param_1) >> 1;
      goto LAB_0091c556;
    }
    *param_5 = (int)psVar9 - (int)*param_1 >> 1;
    *param_6 = (int)param_8;
    for (; (*psVar9 == 0x20 || (*psVar9 == 0x3000)); psVar9 = psVar9 + 1) {
    }
    if (*psVar9 == 0xd) {
      psVar9 = psVar9 + 1;
    }
    if (*psVar9 == 10) {
      psVar9 = psVar9 + 1;
    }
    uVar7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar9;
  }
  *param_7 = uVar7;
LAB_0091c568:
  if (((param_2 & 0x20) == 0) &&
     (psVar10 = (short *)*param_1 + *param_5 + -1, (short *)*param_1 < psVar10)) {
    do {
      sVar2 = *psVar10;
      if ((sVar2 != 0x20) && (sVar2 != 0x3000)) {
        return 0;
      }
      iVar11 = FUN_0091bebb(sVar2);
      *param_6 = *param_6 - iVar11;
      psVar10 = psVar10 + -1;
      *param_5 = *param_5 + -1;
    } while ((short *)*param_1 < psVar10);
  }
  return 0;
}

