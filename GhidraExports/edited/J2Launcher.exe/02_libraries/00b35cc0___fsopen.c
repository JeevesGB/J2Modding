// __fsopen at 00b35cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *pFVar1;
  
  pFVar1 = __getstream();
  if (pFVar1 == (FILE *)0x0) {
    _DAT_1001496c = 0x18;
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
  return pFVar1;
}

