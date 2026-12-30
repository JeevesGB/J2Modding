// ATL::AtlHresultFromLastError at 00b82e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __cdecl ATL::AtlHresultFromLastError(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug */

long __cdecl ATL::AtlHresultFromLastError(void)

{
  undefined4 local_c;
  
  local_c = (*_DAT_1001104c)();
  if (0 < (int)local_c) {
    local_c = local_c & 0xffff | 0x80070000;
  }
  return local_c;
}

