// FUN_00cf8f1f at 00cf8f1f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_00cf8f1f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  _DAT_00cfe8cf = _DAT_00cfe8cf + -1;
  if (_DAT_00cfe8cf == 0) {
    _DAT_00cfe8cf = 0x108;
  }
  if (param_5 == 0) {
    return CONCAT44(param_2,DAT_00cf5d94);
  }
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,&param_5);
}

