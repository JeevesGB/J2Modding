// FID_conflict:StringVPrintfWorkerA at 00982b36

/* Library Function - Multiple Matches With Different Base Names
    long __stdcall StringVPrintfWorkerA(char *,unsigned int,unsigned int *,char const *,char *)
    _StringVPrintfWorkerA@20
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2015 Release,
   Visual Studio 2019 Release */

HRESULT FID_conflict_StringVPrintfWorkerA
                  (STRSAFE_LPSTR pszDest,size_t cchDest,size_t *pcchNewDestLength,
                  STRSAFE_LPCSTR pszFormat,va_list argList)

{
  int in_EAX;
  uint uVar1;
  HRESULT HVar2;
  uint _Count;
  char *unaff_EDI;
  
  HVar2 = 0;
  _Count = in_EAX - 1;
  uVar1 = _vsnprintf(unaff_EDI,_Count,(char *)cchDest,(va_list)pcchNewDestLength);
  if (((int)uVar1 < 0) || (_Count < uVar1)) {
    unaff_EDI[_Count] = '\0';
    HVar2 = -0x7ff8ff86;
    uVar1 = _Count;
  }
  else if (uVar1 == _Count) {
    unaff_EDI[_Count] = '\0';
    uVar1 = _Count;
  }
  if (pszDest != (STRSAFE_LPSTR)0x0) {
    *(uint *)pszDest = uVar1;
  }
  return HVar2;
}

