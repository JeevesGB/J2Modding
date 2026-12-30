// FUN_0076a3a7 at 0076a3a7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall
FUN_0076a3a7(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,int param_8,int param_9,byte param_10)

{
  char *pcVar1;
  char cVar2;
  int extraout_ECX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  char acStack_38 [32];
  undefined4 local_18;
  int local_14;
  int local_10;
  char *local_c;
  int local_8;
  
  local_10 = 0;
  local_c = &DAT_00c600fd;
  local_8 = 0;
  local_14 = 0;
  if (param_9 < 0) {
    param_9 = 0;
  }
  if ((param_10 & 0x40) == 0) {
    if ((param_7 < 1) && (param_7 < 0)) {
      bVar6 = param_6 != 0;
      param_6 = -param_6;
      param_7 = -(param_7 + (uint)bVar6);
      local_10 = 0x2d;
    }
    else if ((param_10 & 2) == 0) {
      if ((param_10 & 4) != 0) {
        local_10 = 0x20;
      }
    }
    else {
      local_10 = 0x2b;
    }
  }
  if ((param_10 & 8) != 0) {
    if (param_8 == 8) {
      local_c = &DAT_00c7d984;
    }
    if (param_8 == 0x10) {
      local_c = &DAT_00c800d0;
    }
  }
  lVar7 = CONCAT44(param_7,param_6);
  if ((param_10 & 0x20) != 0) {
    local_14 = 1;
    lVar7 = CONCAT44(param_7,param_6);
  }
  do {
    pcVar3 = s_0123456789ABCDEF_00c61140;
    if (local_14 == 0) {
      pcVar3 = s_0123456789abcdef_00c6112c;
    }
    lVar7 = __aulldvrm(lVar7,param_8,0);
    pcVar1 = acStack_38 + local_8;
    local_8 = local_8 + 1;
    *pcVar1 = pcVar3[extraout_ECX];
    local_18 = 0;
  } while ((lVar7 != 0) && (local_8 < 0x1a));
  if (local_8 == 0x1a) {
    local_8 = 0x19;
  }
  iVar4 = local_8;
  param_8 = param_9 - local_8;
  acStack_38[local_8] = '\0';
  if (iVar4 <= param_9) {
    iVar4 = param_9;
  }
  pcVar3 = local_c;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar4 = ((param_1 - (uint)(local_10 != 0)) - ((int)pcVar3 - (int)(local_c + 1))) - iVar4;
  if (param_8 < 0) {
    param_8 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if ((param_10 & 0x10) != 0) {
    if (param_8 < iVar4) {
      param_8 = iVar4;
    }
    iVar4 = 0;
  }
  if ((param_10 & 1) != 0) {
    iVar4 = -iVar4;
  }
  iVar5 = iVar4;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      FUN_0076a249(param_2,param_3,param_4,0x20);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (local_10 != 0) {
    FUN_0076a249(param_2,param_3,param_4,local_10);
  }
  for (; *local_c != '\0'; local_c = local_c + 1) {
    FUN_0076a249(param_2,param_3,param_4,(int)*local_c);
  }
  if (0 < param_8) {
    do {
      FUN_0076a249(param_2,param_3,param_4,0x30);
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  while (iVar4 = local_8, 0 < local_8) {
    local_8 = local_8 + -1;
    FUN_0076a249(param_2,param_3,param_4,(int)acStack_38[iVar4 + -1]);
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    do {
      FUN_0076a249(param_2,param_3,param_4,0x20);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

