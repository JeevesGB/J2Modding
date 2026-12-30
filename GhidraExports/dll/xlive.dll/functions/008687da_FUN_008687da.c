// FUN_008687da at 008687da

void FUN_008687da(uint param_1,int param_2)

{
  undefined8 uVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  FUN_0055ab78();
  uVar1 = __alldiv(param_1 - local_c.dwLowDateTime,
                   (param_2 - local_c.dwHighDateTime) - (uint)(param_1 < local_c.dwLowDateTime),
                   &DAT_00989680,0);
  DAT_00a719a4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_00a719a0 = (undefined4)uVar1;
  FUN_008edfa2(2);
  FUN_008ee019(2,1,0);
  return;
}

