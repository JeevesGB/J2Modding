// FUN_004ff40a at 004ff40a

void FUN_004ff40a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,void *param_5,
                 ushort param_6)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  DAT_00a6e488 = param_3;
  DAT_00a6e480 = param_1;
  DAT_00a6e484 = param_2;
  DAT_00a6e48c = param_4;
  if ((param_5 == (void *)0x0) || (0x3ff < (ushort)(param_6 - 1))) {
    param_6 = 0;
  }
  else {
    memcpy(&DAT_00a6e490,param_5,(uint)param_6);
  }
  DAT_00a6e890 = param_6;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  FUN_005091af(0x6000003,param_1 << 0x10 | param_2 & 0xffff);
  return;
}

