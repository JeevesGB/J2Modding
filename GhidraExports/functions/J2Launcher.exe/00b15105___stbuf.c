// __stbuf at 00b15105

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __stbuf(FILE *_File)

{
  code **ppcVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = __isatty(_File->_file);
  if (iVar2 == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_0040c470) {
    iVar2 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_0040c490) {
      return 0;
    }
    iVar2 = 1;
  }
  _DAT_0040cfec = _DAT_0040cfec + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  ppcVar1 = &WriteFile_exref + iVar2;
  if (*ppcVar1 == (code *)0x0) {
    pcVar3 = _malloc(0x1000);
    *ppcVar1 = pcVar3;
    if (pcVar3 == (code *)0x0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_00b1517c;
    }
  }
  pcVar3 = *ppcVar1;
  _File->_base = (char *)pcVar3;
  _File->_ptr = (char *)pcVar3;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_00b1517c:
  *(ushort *)&_File->_flag = (ushort)_File->_flag | 0x1102;
  return 1;
}

