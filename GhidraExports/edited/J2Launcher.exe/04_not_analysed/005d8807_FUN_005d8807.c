// FUN_005d8807 at 005d8807

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005d8807(int param_1,int param_2,ushort *param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort *local_18;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  local_18 = param_3;
  local_14 = 0;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar3 = FUN_005dcc1e(param_3);
      return uVar3;
    }
    uVar3 = (*DAT_00cc74fe)(*(undefined4 *)(param_1 + 4),0,param_3,0xffffffff,0,0,0,&local_14);
    if ((uVar3 != 0) && (local_14 == 0)) {
LAB_005d89ab:
      return uVar3 - 1;
    }
  }
  else {
    if (param_4 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      if (param_4 == 0) {
        return 0;
      }
      while (*param_3 < 0x100) {
        *(char *)(param_2 + uVar3) = (char)*param_3;
        uVar2 = *param_3;
        param_3 = param_3 + 1;
        if (uVar2 == 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
        if (param_4 <= uVar3) {
          return uVar3;
        }
      }
    }
    else if (DAT_00ae9948 == 1) {
      puVar4 = param_3;
      uVar3 = param_4;
      if (param_4 != 0) {
        do {
          if (*puVar4 == 0) break;
          puVar4 = puVar4 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        if ((uVar3 != 0) && (*puVar4 == 0)) {
          param_4 = ((int)puVar4 - (int)param_3 >> 1) + 1;
        }
      }
      uVar3 = (*DAT_00cc74fe)(*(undefined4 *)(param_1 + 4),0,param_3,param_4,param_2,param_4,0,
                              &local_14);
      if ((uVar3 != 0) && (local_14 == 0)) {
        if (*(char *)(param_2 + -1 + uVar3) != '\0') {
          return uVar3;
        }
        goto LAB_005d89ab;
      }
    }
    else {
      iVar5 = (*DAT_00cc74fe)(*(undefined4 *)(param_1 + 4),0,param_3,0xffffffff,param_2,param_4,0,
                              &local_14);
      if (iVar5 == 0) {
        if (local_14 == 0) {
          iVar5 = (*DAT_00cc7492)();
          uVar3 = 0;
          if (iVar5 == 0x7a) {
            while( true ) {
              if (param_4 <= uVar3) {
                return uVar3;
              }
              iVar5 = (*DAT_00cc74fe)(*(undefined4 *)(param_1 + 4),0,local_18,1,local_10,
                                      DAT_00ae9948,0,&local_14);
              if ((iVar5 == 0) || (local_14 != 0)) break;
              if (param_4 < iVar5 + uVar3) {
                return uVar3;
              }
              iVar7 = 0;
              if (0 < iVar5) {
                do {
                  cVar1 = local_10[iVar7];
                  *(char *)(param_2 + uVar3) = cVar1;
                  if (cVar1 == '\0') {
                    return uVar3;
                  }
                  iVar7 = iVar7 + 1;
                  uVar3 = uVar3 + 1;
                } while (iVar7 < iVar5);
              }
              local_18 = local_18 + 1;
            }
          }
        }
      }
      else if (local_14 == 0) {
        return iVar5 - 1;
      }
    }
  }
  puVar6 = (undefined4 *)FUN_005dcc34();
  *puVar6 = 0x2a;
  return 0xffffffff;
}

