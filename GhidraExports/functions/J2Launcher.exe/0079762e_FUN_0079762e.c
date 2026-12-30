// FUN_0079762e at 0079762e

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0079762e(undefined4 param_1,int param_2,short param_3,char *param_4)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *_Str;
  size_t sVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 local_158 [256];
  int local_58 [6];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  void *local_24;
  int local_20;
  void **local_1c [4];
  code *local_c;
  void *local_8;
  
  local_1c[0] = (void **)0x1;
  local_1c[1] = (void **)0x2;
  local_1c[2] = (void **)&DAT_00000004;
  local_1c[3] = (void **)0x6;
  local_c = (code *)0x7;
  local_58[0] = 0x2a;
  local_58[1] = 0x2b;
  local_58[2] = 0x2c;
  local_58[3] = 0x2d;
  local_58[4] = 0x2e;
  if (param_2 == 0x4e) {
    if (*(int *)((int)param_4 + 4) != 0x3e9) {
      return 1;
    }
    if (*(int *)((int)param_4 + 8) == 0x70b) {
      if (*(int *)((int)param_4 + 0xc) == 0x202) {
        local_1c[2] = *(void ***)((int)param_4 + 0x18);
        local_1c[3] = *(void ***)((int)param_4 + 0x1c);
        local_c = (code *)local_158;
        (*DAT_00cc7862)(*(undefined4 *)param_4,1099,0,local_1c + 2);
        (*DAT_00cc789a)(param_1,0,local_158,0,0,10);
        return 1;
      }
      return 1;
    }
    return 1;
  }
  if (param_2 != 0x110) {
    if (param_2 == 0x111) {
      if (param_3 == 1) {
        if (DAT_00a302bc != (undefined4 *)0x0) {
          *(undefined4 *)((int)DAT_00a302bc + 0x10) = 1;
        }
        goto LAB_00797723;
      }
      if (param_3 != 2) {
        if (param_3 == 4) {
          if (DAT_00a302bc != (undefined4 *)0x0) {
            *(undefined4 *)((int)DAT_00a302bc + 0x10) = 4;
          }
        }
        else if (param_3 == 6) {
          if (DAT_00a302bc != (undefined4 *)0x0) {
            *(undefined4 *)((int)DAT_00a302bc + 0x10) = 6;
          }
        }
        else {
          if (param_3 != 7) {
            return 1;
          }
          if (DAT_00a302bc != (undefined4 *)0x0) {
            *(undefined4 *)((int)DAT_00a302bc + 0x10) = 7;
          }
        }
        goto LAB_00797723;
      }
    }
    else {
      if (param_2 != 0x112) {
        if (param_2 != 0x115) {
          return 0;
        }
        uVar4 = (*DAT_00cc7822)(param_1,0x3e9);
        (*DAT_00cc77d6)(uVar4);
        return 1;
      }
      if (param_3 != -4000) {
        return 0;
      }
    }
    if (DAT_00a302bc != (undefined4 *)0x0) {
      *(undefined4 *)((int)DAT_00a302bc + 0x10) = 2;
    }
LAB_00797723:
    (*DAT_00cc782a)(param_1,0);
    return 1;
  }
  iVar10 = 0;
  iVar5 = FUN_0047573d(0);
  if (iVar5 != 0) {
    do {
      _Str = (char *)FUN_007992ea(*(undefined4 *)((int)local_58 + iVar10));
      if (_Str != (char *)0x0) {
        iVar5 = FUN_007c4307(_Str);
        if (iVar5 == 0) {
          (*DAT_00cc77ce)(param_1,*(undefined4 *)((int)local_1c + iVar10));
        }
        else {
          sVar6 = _strlen(_Str);
          pvVar7 = operator_new(sVar6 * 2 + 4);
          sVar6 = _strlen(_Str);
          _memset(pvVar7,0,sVar6 * 2 + 4);
          FUN_007c4328(_Str,pvVar7);
          (*DAT_00cc77d2)(param_1,*(undefined4 *)((int)local_1c + iVar10),pvVar7);
        }
      }
      iVar10 = iVar10 + 4;
    } while (iVar10 < 0x14);
  }
  pcVar1 = DAT_00cc7822;
  uVar4 = (*DAT_00cc7822)(param_1,0x3e9);
  pcVar2 = DAT_00cc7862;
  (*DAT_00cc7862)(uVar4,0x45b,1,0);
  uVar8 = (*pcVar2)(uVar4,0x43b,0,0);
  (*pcVar2)(uVar4,0x445,0,uVar8 | 0x4000000);
  uVar9 = (*DAT_00cc781a)(0xf);
  (*pcVar2)(uVar4,0x443,0,uVar9);
  (*pcVar2)(uVar4,0x459,0x22,0);
  DAT_00a302bc = (undefined4 *)param_4;
  if (param_4 == (char *)0x0) {
    param_4 = &DAT_00c600fd;
  }
  else {
    _param_3 = *(char **)((int)param_4 + 4);
    param_4 = *(char **)param_4;
    if (param_4 == (char *)0x0) {
      param_4 = &DAT_00c600fd;
    }
    if (_param_3 != (char *)0x0) goto LAB_00797849;
  }
  _param_3 = &DAT_00c600fd;
LAB_00797849:
  uVar4 = (*pcVar1)(param_1,0x3e9,5);
  (*DAT_00cc77ca)(uVar4);
  sVar6 = _strlen(_param_3);
  if ((sVar6 == 0) || (iVar5 = _strcmp(&DAT_00c6653c,_param_3), iVar5 == 0)) {
    DAT_00a302bc[4] = 0xffffffff;
    (*DAT_00cc782a)(param_1,0);
  }
  else {
    iVar5 = FUN_007c4307(_param_3);
    if ((iVar5 == 0) && (iVar5 = FUN_007c4307(param_4), iVar5 == 0)) {
      (*DAT_00cc788a)(param_1,param_4);
      (*DAT_00cc77ce)(param_1,0x3e9,_param_3);
    }
    else {
      sVar6 = _strlen(_param_3);
      local_8 = operator_new(sVar6 * 2 + 4);
      sVar6 = _strlen(param_4);
      pvVar7 = operator_new(sVar6 * 2 + 4);
      sVar6 = _strlen(_param_3);
      _memset(local_8,0,sVar6 * 2 + 4);
      sVar6 = _strlen(param_4);
      _memset(pvVar7,0,sVar6 * 2 + 4);
      FUN_007c4328(_param_3,local_8);
      FUN_007c4328(param_4,pvVar7);
      iVar5 = FUN_007c4307(param_4);
      if (iVar5 == 0) {
        (*DAT_00cc788a)(param_1,param_4);
      }
      else {
        (*DAT_00cc77c6)(param_1,pvVar7);
      }
      iVar5 = FUN_007c4307(_param_3);
      if (iVar5 == 0) {
        (*DAT_00cc77ce)(param_1,0x3e9,_param_3);
      }
      else {
        uVar4 = (*pcVar1)(param_1,0x3e9);
        (*pcVar2)(uVar4,0x435,0,20000);
        local_24 = local_8;
        sVar6 = _strlen(_param_3);
        local_1c[3] = (void **)0x0;
        local_20 = (sVar6 >> 1) - 2;
        local_1c[2] = &local_24;
        local_c = FUN_007975b9;
        (*pcVar2)(uVar4,0x449,0x11,local_1c + 2);
      }
      if (pvVar7 != (void *)0x0) {
        _free(pvVar7);
      }
      if (local_8 != (void *)0x0) {
        _free(local_8);
      }
    }
    uVar8 = DAT_00a302bc[3] & 7;
    if ((uVar8 == 0) || (uVar8 == 1)) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,1,uVar4);
    (*DAT_00cc77ca)(uVar4);
    if ((uVar8 == 0) || (uVar8 == 1)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,1,uVar4);
    pcVar2 = DAT_00cc77c2;
    (*DAT_00cc77c2)(uVar4);
    if ((uVar8 == 1) || (uVar8 == 5)) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,2,uVar4);
    pcVar3 = DAT_00cc77ca;
    (*DAT_00cc77ca)(uVar4);
    if ((uVar8 == 1) || (uVar8 == 5)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,2,uVar4);
    (*pcVar2)(uVar4);
    if (uVar8 == 5) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,4,uVar4);
    (*pcVar3)(uVar4);
    uVar4 = (*pcVar1)(param_1,4,uVar8 == 5);
    (*pcVar2)(uVar4);
    if (uVar8 == 4) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,6,uVar4);
    (*pcVar3)(uVar4);
    uVar4 = (*pcVar1)(param_1,6,uVar8 == 4);
    (*pcVar2)(uVar4);
    if (uVar8 == 4) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (*pcVar1)(param_1,7,uVar4);
    (*pcVar3)(uVar4);
    uVar4 = (*pcVar1)(param_1,7,uVar8 == 4);
    (*pcVar2)(uVar4);
    pcVar2 = DAT_00cc7812;
    if ((uVar8 == 0) || (uVar8 == 1)) {
      uVar4 = (*pcVar1)(param_1,1);
      (*pcVar2)(uVar4);
    }
    if (uVar8 == 5) {
      uVar4 = (*pcVar1)(param_1,4);
      (*pcVar2)(uVar4);
    }
    if (uVar8 == 4) {
      uVar4 = (*pcVar1)(param_1,6);
      (*pcVar2)(uVar4);
    }
    uVar4 = (*DAT_00cc785a)(local_58 + 5);
    pcVar1 = DAT_00cc77be;
    (*DAT_00cc77be)(uVar4);
    (*pcVar1)(param_1,&local_34);
    pcVar1 = DAT_00cc77fa;
    (*DAT_00cc77fa)(param_1,0,(((local_34 - local_2c) - local_58[5]) + local_3c) / 2,
                    (((local_30 - local_28) - local_40) + local_38) / 2,0,0,1);
    (*DAT_00cc7826)(param_1,0);
    (*DAT_00cc7832)(param_1);
    (*pcVar1)(param_1,0xffffffff,0,0,0,0,3);
  }
  return 1;
}

