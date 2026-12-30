// FUN_004099f3 at 004099f3

void FUN_004099f3(void)

{
  WORD *unaff_ESI;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  unaff_ESI[3] = local_14.wDay;
  unaff_ESI[2] = local_14.wDayOfWeek;
  unaff_ESI[4] = local_14.wHour;
  unaff_ESI[7] = local_14.wMilliseconds;
  unaff_ESI[5] = local_14.wMinute;
  unaff_ESI[1] = local_14.wMonth;
  unaff_ESI[6] = local_14.wSecond;
  *unaff_ESI = local_14.wYear;
  return;
}

