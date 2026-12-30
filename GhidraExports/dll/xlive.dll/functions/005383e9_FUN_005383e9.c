// FUN_005383e9 at 005383e9

undefined4 FUN_005383e9(int *param_1,int param_2)

{
  uint uVar1;
  LONG LVar2;
  uint *Destination;
  uint Comperand;
  
  Destination = (uint *)(param_1 + 2);
  Comperand = *Destination & 0xfffffffe;
  if (Comperand != 0) {
    while (uVar1 = InterlockedCompareExchange((LONG *)Destination,Comperand | 1,Comperand),
          Comperand != uVar1) {
      if (uVar1 == 0) goto LAB_00538459;
      SleepEx(10,0);
    }
    LVar2 = InterlockedCompareExchange((LONG *)(Comperand + 0x18),0,*(LONG *)(Comperand + 0x18));
    InterlockedExchange((LONG *)Destination,Comperand);
    if (LVar2 != 0) {
      FUN_005472af(LVar2);
      if (param_2 != 0) {
        FUN_0054516f(LVar2);
      }
      FUN_0054514b(LVar2);
      return 0;
    }
  }
LAB_00538459:
  if (param_2 != 0) {
    while (*param_1 == 0x3e5) {
      SleepEx(10,0);
    }
  }
  return 0;
}

