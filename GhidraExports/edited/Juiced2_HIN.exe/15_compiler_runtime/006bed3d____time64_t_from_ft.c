// ___time64_t_from_ft at 006bed3d

/* Library Function - Single Match
    ___time64_t_from_ft
   
   Library: Visual Studio 2005 Release */

longlong __cdecl ___time64_t_from_ft(FILETIME *param_1)

{
  BOOL BVar1;
  longlong lVar2;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((param_1->dwLowDateTime != 0) || (param_1->dwHighDateTime != 0)) {
    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);
    if (BVar1 != 0) {
      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);
      if (BVar1 != 0) {
        lVar2 = FUN_006c955a((uint)local_1c.wYear,(uint)local_1c.wMonth,(uint)local_1c.wDay,
                             (uint)local_1c.wHour,(uint)local_1c.wMinute,(uint)local_1c.wSecond,-1);
        return lVar2;
      }
    }
  }
  return -1;
}

