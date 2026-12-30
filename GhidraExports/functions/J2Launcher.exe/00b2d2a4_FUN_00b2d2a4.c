// FUN_00b2d2a4 at 00b2d2a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_00b2d2a4(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  ulong uVar1;
  int iVar2;
  HRESULT HVar3;
  undefined4 uVar4;
  undefined1 local_244 [4];
  undefined1 local_240 [268];
  uint local_134;
  undefined1 local_130 [268];
  int local_24;
  int local_20;
  ulong local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x100104ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b2f944(param_1);
  local_8 = 0;
  local_14 = 1;
  local_20 = param_5;
  local_24 = 0;
  iVar2 = FUN_00b2caf4(param_2);
  local_24 = iVar2;
  if (iVar2 < 0) {
    local_8 = 0xffffffff;
    FUN_00b2db04();
    ExceptionList = local_10;
    return iVar2;
  }
LAB_00b2d326:
  if (*param_2 == '}') goto LAB_00b2da8c;
  local_14 = 1;
  iVar2 = (*_DAT_10011068)(param_2,_DAT_10011218);
  local_134 = (uint)(iVar2 == 0);
  iVar2 = (*_DAT_10011068)(param_2,_DAT_100111fc);
  if ((iVar2 == 0) || (local_134 != 0)) {
    local_24 = FUN_00b2caf4(param_2);
    if (-1 < local_24) {
      if (param_4 == 0) goto LAB_00b2d4c1;
      FUN_00b2f944();
      local_8._0_1_ = 1;
      iVar2 = FUN_00b2d254(param_2,0x5c);
      if (iVar2 != 0) {
        iVar2 = FUN_00b2c9e4(0x211);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b2db04();
        local_8 = 0xffffffff;
        FUN_00b2db04();
        ExceptionList = local_10;
        return iVar2;
      }
      iVar2 = FUN_00b2e614(param_2);
      if (iVar2 != 0) {
        FUN_00b2db54(param_3);
        FUN_00b2dcb4(param_2);
        FUN_00b2db24();
      }
      if (local_134 == 0) {
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b2db04();
        goto LAB_00b2d4c1;
      }
      local_24 = FUN_00b2caf4(param_2);
      if (local_24 < 0) {
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b2db04();
      }
      else {
        local_24 = FUN_00b2e6b4(param_2);
        if (-1 < local_24) {
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_00b2db04();
          uVar1 = local_1c;
          goto LAB_00b2da29;
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b2db04();
      }
    }
    goto LAB_00b2da8c;
  }
LAB_00b2d4c1:
  iVar2 = (*_DAT_10011068)(param_2,_DAT_1001120c);
  if (iVar2 == 0) {
    local_14 = 0;
    local_24 = FUN_00b2caf4(param_2);
    if (local_24 < 0) goto LAB_00b2da8c;
  }
  iVar2 = (*_DAT_10011068)(param_2,_DAT_100111ec);
  if (iVar2 == 0) {
    local_24 = FUN_00b2caf4(local_240);
    if ((local_24 < 0) || (local_24 = FUN_00b2caf4(param_2), local_24 < 0)) goto LAB_00b2da8c;
    if (*param_2 != '=') {
      iVar2 = FUN_00b2c9e4(0x206);
      local_8 = 0xffffffff;
      FUN_00b2db04();
      ExceptionList = local_10;
      return iVar2;
    }
    if (param_4 != 0) {
      FUN_00b2f944();
      local_8._0_1_ = 2;
      FUN_00b2db54(param_3);
      local_24 = FUN_00b2dda4(local_244,local_240,param_2);
      FUN_00b2db24();
      iVar2 = local_24;
      if (local_24 < 0) {
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b2db04();
        local_8 = 0xffffffff;
        FUN_00b2db04();
        ExceptionList = local_10;
        return iVar2;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00b2db04();
      uVar1 = local_1c;
      goto LAB_00b2da29;
    }
    if ((param_5 == 0) && (local_14 != 0)) {
      FUN_00b2f944();
      local_1c = FUN_00b2dc64(param_3,0,0x20006);
      if (local_1c != 0) {
        local_24 = _HRESULT_FROM_WIN32(local_1c);
        FUN_00b2db04();
        goto LAB_00b2da8c;
      }
      local_1c = FUN_00b2db94(local_240);
      if ((local_1c != 0) && (local_1c != 2)) {
        local_24 = _HRESULT_FROM_WIN32(local_1c);
        FUN_00b2db04();
        goto LAB_00b2da8c;
      }
      FUN_00b2db04();
    }
    local_24 = FUN_00b2e6b4(param_2);
joined_r0x00b2d6ea:
    if (local_24 < 0) goto LAB_00b2da8c;
    goto LAB_00b2d326;
  }
  iVar2 = FUN_00b2d254(param_2,0x5c);
  if (iVar2 != 0) {
    iVar2 = FUN_00b2c9e4(0x211);
    local_8 = 0xffffffff;
    FUN_00b2db04();
    ExceptionList = local_10;
    return iVar2;
  }
  if (param_4 == 0) {
    if (param_5 == 0) {
      local_1c = FUN_00b2dc64(param_3,param_2,0x20019);
    }
    else {
      local_1c = 2;
    }
    if (local_1c != 0) {
      param_5 = 1;
    }
    (*_DAT_1001106c)(local_130,param_2,0x104);
    local_24 = FUN_00b2caf4(param_2);
    if (((local_24 < 0) || (local_24 = FUN_00b2e6b4(param_2), local_24 < 0)) ||
       ((*param_2 == '{' &&
        (((local_24 = FUN_00b2d2a4(param_2,local_18,0,param_5), local_24 < 0 && (param_5 == 0)) ||
         (local_24 = FUN_00b2caf4(param_2), local_24 < 0)))))) goto LAB_00b2da8c;
    param_5 = local_20;
    if (local_1c == 2) goto LAB_00b2d326;
    if (local_1c != 0) {
      if (local_20 == 0) {
        local_24 = _HRESULT_FROM_WIN32(local_1c);
LAB_00b2da8c:
        iVar2 = local_24;
        local_8 = 0xffffffff;
        FUN_00b2db04();
        ExceptionList = local_10;
        return iVar2;
      }
      goto LAB_00b2d326;
    }
    if (local_20 != 0) {
      uVar4 = FUN_00b303f4();
      iVar2 = FUN_00b2e664(uVar4);
      if (iVar2 != 0) {
        iVar2 = FUN_00b2e614(local_130);
        if ((iVar2 != 0) && (local_14 != 0)) {
          FUN_00b2dcb4(local_130);
        }
        goto LAB_00b2d326;
      }
    }
    local_1c = ATL::CRegKey::Close((CRegKey *)&local_18);
    if (local_1c != 0) {
      HVar3 = _HRESULT_FROM_WIN32(local_1c);
      local_8 = 0xffffffff;
      FUN_00b2db04();
      ExceptionList = local_10;
      return HVar3;
    }
    uVar1 = 0;
    if (local_14 == 0) goto LAB_00b2da29;
    FUN_00b2f944();
    FUN_00b2db54(param_3);
    local_1c = FUN_00b2db74(local_130);
    FUN_00b2db24();
    if (local_1c != 0) {
      local_24 = _HRESULT_FROM_WIN32(local_1c);
      FUN_00b2db04();
      goto LAB_00b2da8c;
    }
    FUN_00b2db04();
    uVar1 = local_1c;
  }
  else {
    local_1c = FUN_00b2dc64(param_3,param_2,0x2001f);
    if (((local_1c != 0) && (local_1c = FUN_00b2dc64(param_3,param_2,0x20019), local_1c != 0)) &&
       (local_1c = FUN_00b2dbf4(param_3,param_2,0,0,0x2001f,0,0), local_1c != 0)) {
      HVar3 = _HRESULT_FROM_WIN32(local_1c);
      local_8 = 0xffffffff;
      FUN_00b2db04();
      ExceptionList = local_10;
      return HVar3;
    }
    local_24 = FUN_00b2caf4(param_2);
    if ((local_24 < 0) ||
       ((uVar1 = local_1c, *param_2 == '=' &&
        (local_24 = FUN_00b2dda4(&local_18,0,param_2), uVar1 = local_1c, local_24 < 0))))
    goto LAB_00b2da8c;
  }
LAB_00b2da29:
  local_1c = uVar1;
  if (((param_4 != 0) && (*param_2 == '{')) && (iVar2 = (*_DAT_1001103c)(param_2), iVar2 == 1)) {
    local_24 = FUN_00b2d2a4(param_2,local_18,param_4,0);
    if (-1 < local_24) {
      local_24 = FUN_00b2caf4(param_2);
      goto joined_r0x00b2d6ea;
    }
    goto LAB_00b2da8c;
  }
  goto LAB_00b2d326;
}

