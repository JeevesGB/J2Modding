// __getstream at 00b8fad8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __getstream(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  FILE *pFVar4;
  
  iVar2 = 0;
  if (0 < _DAT_10015bc0) {
    do {
      iVar1 = *(int *)(_DAT_10014ba0 + iVar2 * 4);
      if (iVar1 == 0) {
        pvVar3 = _malloc(0x20);
        *(void **)(iVar2 * 4 + _DAT_10014ba0) = pvVar3;
        pFVar4 = *(FILE **)(iVar2 * 4 + _DAT_10014ba0);
        if (pFVar4 == (FILE *)0x0) {
          return (FILE *)0x0;
        }
LAB_00b8fb2e:
        if (pFVar4 == (FILE *)0x0) {
          return (FILE *)0x0;
        }
        pFVar4->_file = -1;
        pFVar4->_cnt = 0;
        pFVar4->_flag = 0;
        pFVar4->_base = (char *)0x0;
        pFVar4->_ptr = (char *)0x0;
        pFVar4->_tmpfname = (char *)0x0;
        return pFVar4;
      }
      if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
        pFVar4 = *(FILE **)(_DAT_10014ba0 + iVar2 * 4);
        goto LAB_00b8fb2e;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < _DAT_10015bc0);
  }
  return (FILE *)0x0;
}

