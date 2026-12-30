// FUN_00ae288b at 00ae288b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00ae288b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x100064b8;
  uStack_10 = 0x100043a0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar4 = _DAT_10009c70;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (_DAT_10009c70 == 0) {
    puStack_3c = local_20;
    uStack_40 = 1;
    uStack_44 = 0x10006498;
    uStack_48 = 1;
    iStack_4c = 0xae28d0;
    ExceptionList = &local_14;
    iVar2 = (*_DAT_100060d4)();
    iVar4 = 1;
    puVar1 = local_1c;
    if (iVar2 == 0) {
      puStack_3c = local_20;
      uStack_40 = 1;
      uStack_44 = 0x10006494;
      uStack_48 = 1;
      iStack_4c = 0;
      iStack_50 = 0xae28ea;
      iVar4 = (*_DAT_100060d0)();
      if (iVar4 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar4 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  _DAT_10009c70 = iVar4;
  if (_DAT_10009c70 != 2) {
    if (_DAT_10009c70 == 1) {
      if (param_5 == 0) {
        param_5 = _DAT_10009c64;
      }
      puStack_3c = (undefined1 *)0x0;
      uStack_40 = 0;
      uStack_44 = param_3;
      uStack_48 = param_2;
      iStack_4c = (-(uint)(param_7 != 0) & 8) + 1;
      iStack_50 = param_5;
      iVar4 = (*_DAT_100060c4)();
      if (iVar4 != 0) {
        local_8 = 0;
        FUN_00ae13c4();
        local_1c = (undefined1 *)&iStack_50;
        _memset(&iStack_50,0,iVar4 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x50) &&
           (iVar4 = (*_DAT_100060c4)(param_5,1,param_2,param_3,&iStack_50,iVar4), iVar4 != 0)) {
          uVar3 = (*_DAT_100060d4)(param_1,&iStack_50,iVar4,param_4);
          ExceptionList = local_14;
          return uVar3;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = _DAT_10009c54;
  }
  puStack_3c = (undefined1 *)param_4;
  uStack_40 = param_3;
  uStack_44 = param_2;
  uStack_48 = param_1;
  iStack_50 = 0xae291e;
  iStack_4c = param_6;
  uVar3 = (*_DAT_100060d0)();
  ExceptionList = local_14;
  return uVar3;
}

