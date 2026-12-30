// FUN_00ae0414 at 00ae0414

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00ae0414(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint _Size;
  void *local_24;
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006410;
  uStack_10 = 0x100043a0;
  local_14 = ExceptionList;
  uVar2 = param_1 * param_2;
  uVar3 = uVar2;
  ExceptionList = &local_14;
  if (uVar2 < 0xffffffe1) {
    if (uVar2 == 0) {
      uVar3 = 1;
    }
    uVar3 = uVar3 + 0xf & 0xfffffff0;
    ExceptionList = &local_14;
  }
  do {
    local_24 = (void *)0x0;
    if (uVar3 < 0xffffffe1) {
      if (_DAT_1000a02c == 3) {
        if (uVar2 <= _DAT_10009df4) {
          FUN_00ae039e(9);
          local_8 = 0;
          local_24 = (void *)FUN_00ae178f(uVar2);
          local_8 = 0xffffffff;
          FUN_00ae04ad();
          _Size = uVar2;
          if (local_24 == (void *)0x0) goto LAB_00ae0501;
LAB_00ae04f0:
          _memset(local_24,0,_Size);
        }
LAB_00ae04fc:
        if (local_24 != (void *)0x0) {
          ExceptionList = local_14;
          return local_24;
        }
      }
      else {
        if ((_DAT_1000a02c != 2) || (_DAT_10009394 < uVar3)) goto LAB_00ae04fc;
        FUN_00ae039e(9);
        local_8 = 1;
        local_24 = (void *)FUN_00ae1f3c(uVar3 >> 4);
        local_8 = 0xffffffff;
        FUN_00ae0536();
        _Size = uVar3;
        if (local_24 != (void *)0x0) goto LAB_00ae04f0;
      }
LAB_00ae0501:
      local_24 = (void *)(*_DAT_100060a4)(_DAT_1000a028,8,uVar3);
    }
    if (local_24 != (void *)0x0) {
      ExceptionList = local_14;
      return local_24;
    }
    if (_DAT_10009c48 == 0) {
      ExceptionList = local_14;
      return (void *)0x0;
    }
    iVar1 = FUN_00ae23f2(uVar3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return (void *)0x0;
    }
  } while( true );
}

