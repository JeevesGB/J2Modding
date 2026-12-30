// FUN_0055ab46 at 0055ab46

void FUN_0055ab46(LPFILETIME param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  GetSystemTimeAsFileTime(param_1);
  uVar2 = __allmul(DAT_00a719a0,DAT_00a719a4,&DAT_00989680,0);
  uVar1 = param_1->dwLowDateTime;
  param_1->dwLowDateTime = param_1->dwLowDateTime + (uint)uVar2;
  param_1->dwHighDateTime =
       param_1->dwHighDateTime + (int)((ulonglong)uVar2 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar2);
  return;
}

