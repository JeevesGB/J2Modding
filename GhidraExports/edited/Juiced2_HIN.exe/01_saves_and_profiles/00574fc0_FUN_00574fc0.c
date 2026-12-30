// FUN_00574fc0 at 00574fc0

void __thiscall FUN_00574fc0(void *this,int param_1)

{
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007632c0;
  puStack_10 = &LAB_006d251c;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  FUN_0040a63d((int)this,param_1);
  local_8 = 0xffffffff;
  FUN_00575021();
  ExceptionList = local_14;
  return;
}

