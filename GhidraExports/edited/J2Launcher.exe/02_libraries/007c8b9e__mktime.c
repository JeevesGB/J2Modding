// _mktime at 007c8b9e

/* Library Function - Single Match
    _mktime
   
   Library: Visual Studio 2003 Release */

time_t __cdecl _mktime(tm *_Tm)

{
  time_t tVar1;
  
  tVar1 = __make_time_t(1);
  return tVar1;
}

