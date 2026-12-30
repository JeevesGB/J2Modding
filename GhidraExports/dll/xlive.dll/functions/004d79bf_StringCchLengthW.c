// StringCchLengthW at 004d79bf

/* Library Function - Multiple Matches With Same Base Name
    long __stdcall StringCchLengthW(unsigned short const *,unsigned int,unsigned int *)
    long __stdcall StringCchLengthW(wchar_t const *,unsigned int,unsigned int *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2019 Release */

HRESULT StringCchLengthW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  HRESULT HVar1;
  uint unaff_EBP;
  ushort *unaff_EDI;
  uint *unaff_retaddr;
  
  if ((psz == (STRSAFE_PCNZWCH)0x0) || (0x7fffffff < cchMax)) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    HVar1 = StringLengthWorkerW(unaff_EDI,unaff_EBP,unaff_retaddr);
  }
  if ((HVar1 < 0) && (pcchLength != (size_t *)0x0)) {
    *pcchLength = 0;
  }
  return HVar1;
}

