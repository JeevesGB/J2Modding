// FUN_009ae712 at 009ae712

int __thiscall FUN_009ae712(int *param_1,char *param_2,int param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  if (*param_1 == 0) {
    if ((param_4 != 0) && (param_4 != 1)) {
      iVar2 = FUN_009ae616(param_2,param_3,param_5);
      return iVar2;
    }
    iVar2 = FUN_009ae500(param_2,param_3,param_5);
    if (iVar2 == 0) {
      *param_1 = -1;
      return 0;
    }
    return iVar2;
  }
  cVar1 = *param_2;
  if ((cVar1 == ' ') || (cVar1 == '\t')) {
    uVar3 = param_1[4];
    if (uVar3 != 0xffffffff) {
      while ((*param_2 == ' ' || (*param_2 == '\t'))) {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        if (param_3 == 0) {
          return 0;
        }
      }
      if (0x2a < uVar3) {
        uVar3 = uVar3 & 0x7fffffff;
        iVar2 = FUN_009adff5(param_1[uVar3 * 3 + 0xb3],param_1[uVar3 * 3 + 0xb4],param_2,param_3);
        if (iVar2 != 0) {
          param_1[uVar3 * 3 + 0xb4] = param_1[uVar3 * 3 + 0xb4] + param_3 + 1;
          param_1[uVar3 * 3 + 0xb3] = iVar2;
          return 0;
        }
        return 0x7a;
      }
      iVar2 = FUN_009ae05b(uVar3,param_2,param_3,1);
LAB_009ae841:
      if (iVar2 == 0) {
        return 0;
      }
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
    pcVar5 = param_2;
    if (cVar1 != ':') {
      do {
        cVar1 = *pcVar5;
        if ((cVar1 < 'A') || ('Z' < cVar1)) {
          if ((cVar1 < 'a') || ('z' < cVar1)) {
            if ((((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '.')) && (cVar1 != '-')) {
              return 0x2f78;
            }
          }
          else {
            *pcVar5 = cVar1 + -0x20;
          }
        }
        pcVar5 = pcVar5 + 1;
        iVar2 = iVar2 + 1;
        param_3 = param_3 + -1;
        if (param_3 == 0) {
          return 0x2f78;
        }
      } while (*pcVar5 != ':');
      if (iVar2 != 0) {
        do {
          pcVar5 = pcVar5 + 1;
          param_3 = param_3 + -1;
          if (param_3 == 0) break;
        } while ((*pcVar5 == ' ') || (*pcVar5 == '\t'));
        param_4 = 0;
        uVar3 = 0;
        do {
          if (*(int *)((int)&DAT_0048c7bc + uVar3) == iVar2) {
            bVar8 = true;
            iVar4 = iVar2;
            pcVar6 = param_2;
            pcVar7 = *(char **)((int)&PTR_s_ACCEPT_0048c7b8 + uVar3);
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar8 = *pcVar6 == *pcVar7;
              pcVar6 = pcVar6 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              iVar4 = FUN_009ae05b(param_4,pcVar5,param_3,0);
              if (iVar4 != 0) {
                return iVar4;
              }
              break;
            }
          }
          param_4 = param_4 + 1;
          uVar3 = uVar3 + 0xc;
        } while (uVar3 < 0x204);
        if (param_4 < 0x2b) {
          return 0;
        }
        iVar2 = FUN_009ae462(param_2,iVar2,pcVar5,param_3);
        goto LAB_009ae841;
      }
    }
  }
  return 0x2f78;
}

