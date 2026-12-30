// FUN_0056e300 at 0056e300

undefined4 __fastcall
FUN_0056e300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int local_14;
  
  if (DAT_007a0b9c != 0) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (DAT_007d480c == 0) {
    DAT_007d480c = 1;
    FUN_0057b650();
    if (local_14 != 0) {
      InterlockedDecrement((LONG *)(local_14 + 4));
    }
  }
  uVar1 = (**(code **)(*(int *)*param_5 + 0x14))(param_1,param_2);
  DAT_007a0bdc = 1;
  if (DAT_007a0bd8 != 0) {
    FUN_00574bd0();
  }
  if (local_14 != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return uVar1;
}

