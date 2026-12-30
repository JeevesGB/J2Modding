// FUN_009cf1c8 at 009cf1c8

bool FUN_009cf1c8(FILETIME *param_1)

{
  BOOL BVar1;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  local_14.wYear = 0;
  local_14.wMonth = 0;
  local_14.wDayOfWeek = 0;
  local_14.wDay = 0;
  local_14.wHour = 0;
  local_14.wMinute = 0;
  local_14.wSecond = 0;
  local_14.wMilliseconds = 0;
  local_24.wYear = 0;
  local_24.wMonth = 0;
  local_24.wDayOfWeek = 0;
  local_24.wDay = 0;
  local_24.wHour = 0;
  local_24.wMinute = 0;
  local_24.wSecond = 0;
  local_24.wMilliseconds = 0;
  BVar1 = FileTimeToSystemTime(param_1,&local_24);
  if (BVar1 != 0) {
    GetSystemTime(&local_14);
    if (local_24.wYear <= local_14.wYear) {
      if (local_24.wYear < local_14.wYear) {
        return false;
      }
      return local_14.wMonth <= local_24.wMonth;
    }
  }
  return true;
}

