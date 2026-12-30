// FUN_00b31954 at 00b31954

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b31954(undefined4 *param_1)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x1001060b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0x10011664;
  local_8 = 0;
  param_1[1] = 0xc0000001;
  FUN_00b319e4();
  (**(code **)(*_DAT_10014814 + 8))();
  local_8 = 0xffffffff;
  FUN_00b319c4();
  ExceptionList = local_10;
  return;
}

