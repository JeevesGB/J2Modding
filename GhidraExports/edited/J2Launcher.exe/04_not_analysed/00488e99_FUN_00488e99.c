// FUN_00488e99 at 00488e99

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00488e99(void *param_1)

{
  code *pcVar1;
  code *pcVar2;
  void *_Memory;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  void *_Src;
  undefined1 local_4c [20];
  int local_38;
  int *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_009e881c != 0) {
    if (param_1 == (void *)0x0) {
      return DAT_009e87d3;
    }
    FID_conflict__memcpy(param_1,&DAT_009e87b8,0x51);
    return DAT_009e87d3;
  }
  iVar3 = FUN_00489205();
  if (iVar3 != 0) {
    FUN_00488aee(&DAT_009e87b8);
    if (param_1 != (void *)0x0) {
      FID_conflict__memcpy(param_1,&DAT_009e87b8,0x51);
    }
    DAT_009e881c = 1;
    return DAT_009e87d3;
  }
  _memset(local_4c,0,0x24);
  (*DAT_00cc7632)(local_4c);
  if (local_38 == 1) {
    FUN_00488aee(&DAT_009e87b8);
LAB_00488f38:
    if (param_1 != (void *)0x0) {
      FID_conflict__memcpy(param_1,&DAT_009e87b8,0x51);
    }
    DAT_009e881c = 1;
    return DAT_009e87d3;
  }
  local_14 = 0;
  local_20 = 0;
  uVar4 = (*DAT_00cc7442)();
  pcVar1 = DAT_00cc75aa;
  (*DAT_00cc75aa)();
  local_10 = (void *)0x0;
  local_8 = 0;
  local_c = 1;
  iVar3 = (*DAT_00cc75a6)(uVar4,&local_14,&local_20);
  uVar6 = local_c;
  if (iVar3 != 0) {
    do {
      if ((local_14 & local_c) != 0) {
        local_10 = (void *)((int)local_10 + 1);
      }
      if ((local_20 & local_c) != 0) {
        local_8 = local_8 + 1;
      }
      local_c = local_c << 1;
    } while (local_c != 0);
    uVar6 = 0;
    if (local_10 == (void *)0x1) {
      FUN_00488aee(&DAT_009e87b8);
      goto LAB_00488f38;
    }
  }
  local_c = uVar6;
  local_10 = _malloc(local_8 * 0x51);
  local_c = 1;
  uVar6 = 0xffffffff;
  local_28 = (int *)(*pcVar1)();
  pcVar2 = DAT_00cc75a2;
  pcVar1 = DAT_00cc74b2;
  local_1c = 0;
  if (local_10 == (void *)0x0) {
    return 0;
  }
  if (local_8 != 0) {
    local_18 = local_10;
    local_24 = local_8;
LAB_00489008:
    do {
      if ((local_14 & local_c) == 0) {
        local_c = local_c << 1;
        if (local_c != 0) goto LAB_00489008;
        local_c = 0;
      }
      iVar3 = (*pcVar2)(local_28,local_c);
      if (local_1c == 0) {
        local_1c = iVar3;
      }
      (*pcVar1)(0);
      FUN_00488aee(local_18);
      local_18 = (void *)((int)local_18 + 0x51);
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  (*pcVar2)(local_28,local_1c);
  uVar7 = 0;
  (*pcVar1)(0);
  _Memory = local_10;
  if (local_8 != 0) {
    piVar5 = (int *)((int)local_10 + 0x1f);
    do {
      if (*piVar5 == 3) {
        _DAT_009e880c = 0;
        _DAT_009e8810 = 0;
        _DAT_009e8814 = 0;
        _DAT_009e8818 = 0;
        if (param_1 != (void *)0x0) {
          FID_conflict__memcpy(param_1,(void *)(uVar7 * 0x51 + (int)local_10),0x51);
        }
        _Src = (void *)(uVar7 * 0x51 + (int)_Memory);
        goto LAB_00489189;
      }
      uVar7 = uVar7 + 1;
      piVar5 = (int *)((int)piVar5 + 0x51);
    } while (uVar7 < local_8);
  }
  local_c = 0;
  if (local_8 != 0) {
    piVar5 = (int *)((int)local_10 + 0x1f);
    do {
      iVar3 = *piVar5;
      if (((((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 6)) || (iVar3 == 7)) &&
         ((uVar6 == 0xffffffff ||
          (local_28 = piVar5,
          *(byte *)(uVar6 * 0x51 + 0x1a + (int)local_10) < *(byte *)((int)piVar5 + -5))))) {
        uVar6 = local_c;
      }
      local_c = local_c + 1;
      piVar5 = (int *)((int)piVar5 + 0x51);
    } while (local_c < local_8);
    if (uVar6 != 0xffffffff) {
      _Src = (void *)(uVar6 * 0x51 + (int)local_10);
      iVar3 = *(int *)((int)_Src + 0x1f);
      _DAT_009e880c = 0;
      _DAT_009e8810 = 0;
      _DAT_009e8814 = 0;
      _DAT_009e8818 = 0;
      if (iVar3 == 1) {
        _DAT_009e880c = 1;
      }
      else if (iVar3 == 2) {
        _DAT_009e8814 = 1;
      }
      else if (iVar3 == 6) {
        _DAT_009e8818 = 1;
      }
      else if (iVar3 == 7) {
        _DAT_009e8810 = 1;
      }
      if (param_1 != (void *)0x0) {
        FID_conflict__memcpy(param_1,_Src,0x51);
      }
      goto LAB_00489189;
    }
  }
  _Src = _Memory;
  if (param_1 != (void *)0x0) {
    FID_conflict__memcpy(param_1,local_10,0x51);
  }
LAB_00489189:
  FID_conflict__memcpy(&DAT_009e87b8,_Src,0x51);
  DAT_009e881c = 1;
  _free(_Memory);
  return DAT_009e87d3;
}

