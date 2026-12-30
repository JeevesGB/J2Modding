// FUN_0054cd54 at 0054cd54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0054cd54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(DAT_00a6fc9c,DAT_00a6fc98);
  if (param_1 == 4) {
    uVar2 = GetTraceLoggerHandle(param_4);
    DAT_00a6fc9c = (undefined4)((ulonglong)uVar2 >> 0x20);
    DAT_00a6fc98 = (int)uVar2;
    if (DAT_00a6fc98 != -1) {
      _DAT_00a6fc8c = GetTraceEnableFlags(uVar2);
      uVar1 = GetTraceEnableLevel(DAT_00a6fc98,DAT_00a6fc9c);
      _DAT_00a6fc90 = uVar1 & 0xff;
      _DAT_00a6fca0 = 1;
      return 0;
    }
  }
  DAT_00a6fc9c = (undefined4)((ulonglong)uVar2 >> 0x20);
  DAT_00a6fc98 = (int)uVar2;
  _DAT_00a6fca0 = 0;
  return 0;
}

