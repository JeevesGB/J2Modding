// FUN_0086876d at 0086876d

void FUN_0086876d(LPFILETIME param_1)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  
  GetSystemTimeAsFileTime(param_1);
  if ((param_1->dwLowDateTime == DAT_00a71998) && (param_1->dwHighDateTime == DAT_00a7199c)) {
    DAT_00a719a8 = DAT_00a719a8 + 10;
    bVar2 = CARRY4(param_1->dwLowDateTime,DAT_00a719a8);
    param_1->dwLowDateTime = param_1->dwLowDateTime + DAT_00a719a8;
    param_1->dwHighDateTime = param_1->dwHighDateTime + (uint)bVar2;
  }
  else {
    DAT_00a719a8 = 0;
    DAT_00a71998 = param_1->dwLowDateTime;
    DAT_00a7199c = param_1->dwHighDateTime;
  }
  uVar3 = __allmul(DAT_00a719a0,DAT_00a719a4,&DAT_00989680,0);
  uVar1 = param_1->dwLowDateTime;
  param_1->dwLowDateTime = param_1->dwLowDateTime + (uint)uVar3;
  param_1->dwHighDateTime =
       param_1->dwHighDateTime + (int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar3);
  return;
}

