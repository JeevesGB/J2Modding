// FUN_008d614d at 008d614d

undefined4 __thiscall FUN_008d614d(undefined4 *param_1,undefined4 *param_2)

{
  LONG LVar1;
  
  if ((param_2 != (undefined4 *)0x0) &&
     (LVar1 = InterlockedCompareExchange(param_1 + 1,1,0), LVar1 != 1)) {
    LOCK();
    UNLOCK();
    *param_2 = *param_1;
    return 1;
  }
  return 0;
}

