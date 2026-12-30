// FUN_00508150 at 00508150

int FUN_00508150(void)

{
  int iVar1;
  undefined4 *Exchange;
  LONG LVar2;
  
  if (DAT_00a6eaa8 == 0) {
    iVar1 = FUN_00543191(0x198);
    if (iVar1 == 0) {
      Exchange = (undefined4 *)0x0;
    }
    else {
      Exchange = (undefined4 *)FUN_00508038();
    }
    if ((Exchange != (undefined4 *)0x0) &&
       (LVar2 = InterlockedCompareExchange(&DAT_00a6eaa8,(LONG)Exchange,0), LVar2 != 0)) {
      (**(code **)*Exchange)(1);
    }
  }
  return DAT_00a6eaa8;
}

