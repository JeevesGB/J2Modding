// FUN_00538482 at 00538482

undefined4 FUN_00538482(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint Comperand;
  
  Comperand = *(uint *)(param_1 + 8) & 0xfffffffe;
  if (Comperand == 0) {
LAB_005384c8:
    uVar2 = 0x80070057;
  }
  else {
    while( true ) {
      uVar1 = InterlockedCompareExchange((LONG *)(param_1 + 8),Comperand | 1,Comperand);
      if (Comperand == uVar1) break;
      if (uVar1 == 0) goto LAB_005384c8;
      SleepEx(10,0);
    }
    *param_2 = Comperand;
    uVar2 = 0;
  }
  return uVar2;
}

