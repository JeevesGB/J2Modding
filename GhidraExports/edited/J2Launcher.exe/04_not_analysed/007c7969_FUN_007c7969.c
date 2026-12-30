// FUN_007c7969 at 007c7969

time_t FUN_007c7969(ushort param_1)

{
  uint uVar1;
  time_t tVar2;
  tm local_28;
  
  __tzset();
  uVar1 = (uint)param_1;
  local_28.tm_sec = 0;
  local_28.tm_min = 0;
  local_28.tm_hour = 0;
  local_28.tm_mday = uVar1 % 0x20 + 1;
  local_28.tm_mon = (int)(((ulonglong)uVar1 % 0x180) / 0x20);
  local_28.tm_year = uVar1 / 0x180 + 100;
  local_28.tm_wday = 0;
  local_28.tm_yday = 0;
  local_28.tm_isdst = 0;
  tVar2 = _mktime(&local_28);
  return tVar2;
}

