// FUN_008ec984 at 008ec984

void FUN_008ec984(undefined4 param_1,float *param_2,char *param_3,rsize_t param_4)

{
  short sVar1;
  int *piVar2;
  float fVar3;
  int cchWideChar;
  undefined4 uVar4;
  ulonglong uVar5;
  double dVar6;
  LPWSTR local_54;
  char *local_50;
  int local_4c;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_50 = param_3;
  if (((param_2 == (float *)0x0) || (param_3 == (char *)0x0)) || (*(short *)((int)param_2 + 6) == 8)
     ) goto LAB_008ecc50;
  local_4c = 0;
  piVar2 = _errno();
  *piVar2 = 0;
  if (*(short *)((int)param_2 + 6) != 2) {
    FUN_005430c2(*param_2);
  }
  *(undefined2 *)(param_2 + 1) = 0;
  sVar1 = *(short *)((int)param_2 + 6);
  *param_2 = 0.0;
  if (sVar1 == 1) {
    local_4c = FUN_00543057(param_1,param_4 + 1,param_2);
    if (local_4c < 0) goto LAB_008ecc50;
    memcpy_s((void *)*param_2,param_4,local_50,param_4);
    *(undefined1 *)((int)*param_2 + param_4) = 0;
    goto LAB_008ecaee;
  }
  if (((sVar1 == 0) || (sVar1 == 6)) || (sVar1 == 7)) {
    local_54 = (LPWSTR)0x0;
    cchWideChar = MultiByteToWideChar(0xfde9,0,local_50,param_4,(LPWSTR)0x0,0);
    if (cchWideChar == 0) goto LAB_008ecc50;
    local_4c = FUN_00543057(param_1,cchWideChar * 2 + 2,&local_54);
    if (local_4c < 0) goto LAB_008ecc50;
    MultiByteToWideChar(0xfde9,0,local_50,param_4,local_54,cchWideChar);
    local_54[cchWideChar] = L'\0';
    sVar1 = *(short *)((int)param_2 + 6);
    if (sVar1 == 0) {
      *param_2 = (float)local_54;
LAB_008ecbee:
      *(undefined2 *)(param_2 + 1) = 1;
    }
    else if (sVar1 == 7) {
      local_50 = (char *)0x0;
      local_4c = FUN_009c9ced(local_54,local_48,0x40,&local_50);
      if ((-1 < local_4c) && (local_4c = FUN_00543057(param_1,local_50 + 8,param_2), -1 < local_4c))
      {
        *(char **)*param_2 = local_50;
        *(int *)((int)*param_2 + 4) = (int)*param_2 + 8;
        memcpy_s(*(void **)((int)*param_2 + 4),(rsize_t)local_50,local_48,(rsize_t)local_50);
        goto LAB_008ecbee;
      }
    }
    else if (sVar1 == 6) {
      local_4c = FUN_00543057(param_1,0x10,param_2);
      if (-1 < local_4c) {
        uVar4 = FUN_009c9617(local_54);
        local_4c = FUN_009c989d(uVar4,*param_2);
        if (-1 < local_4c) goto LAB_008ecbee;
        FUN_005430c2(*param_2);
        *param_2 = 0.0;
      }
    }
    else {
      local_4c = -0x7ff8f9a2;
    }
    if (*(short *)((int)param_2 + 6) != 0) {
      FUN_005430c2(local_54);
    }
    goto LAB_008ecc50;
  }
  if (sVar1 == 2) {
    fVar3 = (float)atoi(local_50);
LAB_008eca63:
    *param_2 = fVar3;
    piVar2 = _errno();
    if (*piVar2 != 0) {
LAB_008ecb03:
      local_4c = -0x7ff8f9a3;
      goto LAB_008ecc50;
    }
  }
  else {
    if (sVar1 == 3) {
      fVar3 = (float)strtoul(local_50,(char **)0x0,10);
      goto LAB_008eca63;
    }
    if (sVar1 == 4) {
      dVar6 = strtod(local_50,(char **)0x0);
      piVar2 = _errno();
      if (*piVar2 == 0) {
        if (3.4028234663852886e+38 < dVar6) {
          local_4c = -0x7ff8fdea;
          goto LAB_008ecc50;
        }
        *param_2 = (float)dVar6;
        goto LAB_008ecaee;
      }
      goto LAB_008ecb03;
    }
    if (sVar1 != 5) {
      local_4c = -0x7ff8f9a2;
      goto LAB_008ecc50;
    }
    local_4c = FUN_00543057(param_1,8,param_2);
    if (local_4c < 0) goto LAB_008ecc50;
    uVar5 = _strtoui64(local_50,(char **)0x0,10);
    *(ulonglong *)*param_2 = uVar5;
    piVar2 = _errno();
    if (*piVar2 != 0) {
      FUN_005430c2(*param_2);
      *param_2 = 0.0;
      goto LAB_008ecb03;
    }
  }
LAB_008ecaee:
  *(undefined2 *)(param_2 + 1) = 1;
LAB_008ecc50:
  FUN_0045228a();
  return;
}

