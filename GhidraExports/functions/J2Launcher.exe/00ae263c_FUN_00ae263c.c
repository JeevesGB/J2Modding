// FUN_00ae263c at 00ae263c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ae263c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iStack_84;
  uint uStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x100064a0;
  uStack_10 = 0x100043a0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (_DAT_10009c6c == 0) {
    iStack_40 = 0;
    uStack_44 = 0;
    iStack_48 = 1;
    uStack_4c = 0x10006498;
    uStack_50 = 0x100;
    iStack_54 = 0;
    iStack_58 = 0xae2684;
    ExceptionList = &local_14;
    iVar1 = (*_DAT_100060cc)();
    if (iVar1 == 0) {
      iStack_40 = 0;
      uStack_44 = 0;
      iStack_48 = 1;
      uStack_4c = 0x10006494;
      uStack_50 = 0x100;
      iStack_54 = 0;
      iStack_58 = 0xae26a0;
      iVar1 = (*_DAT_100060c8)();
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      _DAT_10009c6c = 2;
    }
    else {
      _DAT_10009c6c = 1;
    }
  }
  if (0 < param_4) {
    iStack_40 = param_4;
    uStack_44 = param_3;
    iStack_48 = 0xae26c2;
    param_4 = FUN_00ae2860();
  }
  if (_DAT_10009c6c == 2) {
    iStack_40 = param_6;
    uStack_44 = param_5;
    iStack_48 = param_4;
    uStack_4c = param_3;
    uStack_50 = param_2;
    iStack_54 = param_1;
    iStack_58 = 0xae26e9;
    iVar1 = (*_DAT_100060c8)();
    ExceptionList = local_14;
    return iVar1;
  }
  if (_DAT_10009c6c == 1) {
    if (param_7 == 0) {
      param_7 = _DAT_10009c64;
    }
    iStack_40 = 0;
    uStack_44 = 0;
    iStack_48 = param_4;
    uStack_4c = param_3;
    uStack_50 = (-(uint)(param_8 != 0) & 8) + 1;
    iStack_54 = param_7;
    iStack_58 = 0xae2721;
    iVar1 = (*_DAT_100060c4)();
    if (iVar1 != 0) {
      local_8 = 0;
      iStack_58 = 0xae273e;
      FUN_00ae13c4();
      local_8 = 0xffffffff;
      if (&stack0x00000000 != &DAT_00000054) {
        iStack_60 = param_4;
        uStack_64 = param_3;
        uStack_68 = 1;
        iStack_6c = param_7;
        uStack_70 = 0xae2779;
        puStack_5c = (undefined1 *)&iStack_54;
        iStack_58 = iVar1;
        iVar2 = (*_DAT_100060c4)();
        if (iVar2 != 0) {
          uStack_70 = 0;
          uStack_74 = 0;
          uStack_80 = param_2;
          iStack_84 = param_1;
          puStack_7c = (undefined1 *)&iStack_54;
          iStack_78 = iVar1;
          iVar2 = (*_DAT_100060cc)();
          if (iVar2 != 0) {
            if ((param_2 & 0x400) == 0) {
              local_8 = 1;
              FUN_00ae13c4();
              local_8 = 0xffffffff;
              if (&stack0x00000000 == (undefined1 *)0x84) {
                ExceptionList = local_14;
                return 0;
              }
              iVar1 = (*_DAT_100060cc)(param_1,param_2,&iStack_54,iVar1,&iStack_84,iVar2);
              if (iVar1 == 0) {
                ExceptionList = local_14;
                return 0;
              }
              if (param_6 == 0) {
                param_6 = 0;
                param_5 = 0;
              }
              iVar2 = (*_DAT_10006078)(param_7,0x220,&iStack_84,iVar2,param_5,param_6,0,0);
              iVar1 = iVar2;
            }
            else {
              if (param_6 == 0) {
                ExceptionList = local_14;
                return iVar2;
              }
              if (param_6 < iVar2) {
                ExceptionList = local_14;
                return 0;
              }
              iVar1 = (*_DAT_100060cc)(param_1,param_2,&iStack_54,iVar1,param_5,param_6);
            }
            if (iVar1 != 0) {
              ExceptionList = local_14;
              return iVar2;
            }
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}

