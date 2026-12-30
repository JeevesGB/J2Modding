// __flsbuf at 00b755e1

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  uint _FileHandle;
  char *pcVar2;
  char *pcVar3;
  FILE *_File_00;
  int iVar4;
  undefined *puVar5;
  FILE *pFVar6;
  
  _File_00 = _File;
  uVar1 = _File->_flag;
  _FileHandle = _File->_file;
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_00b756ed:
    _File->_flag = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      _File->_cnt = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_00b756ed;
      _File->_ptr = _File->_base;
      _File->_flag = uVar1 & 0xfffffffe;
    }
    uVar1 = _File->_flag;
    _File->_cnt = 0;
    _File = (FILE *)0x0;
    _File_00->_flag = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((_File_00 != (FILE *)&DAT_00457738 && (_File_00 != (FILE *)&DAT_00457758)) ||
        (iVar4 = __isatty(_FileHandle), iVar4 == 0)))) {
      __getbuf(_File_00);
    }
    if ((_File_00->_flag & 0x108) == 0) {
      pFVar6 = (FILE *)&DAT_00000001;
      _File = (FILE *)FUN_00b78d3e(_FileHandle,&_Ch,1);
    }
    else {
      pcVar2 = _File_00->_base;
      pcVar3 = _File_00->_ptr;
      _File_00->_ptr = pcVar2 + 1;
      pFVar6 = (FILE *)(pcVar3 + -(int)pcVar2);
      _File_00->_cnt = _File_00->_bufsiz + -1;
      if ((int)pFVar6 < 1) {
        if (_FileHandle == 0xffffffff) {
          puVar5 = &DAT_00457328;
        }
        else {
          puVar5 = (undefined *)
                   (*(int *)(&DAT_0045bd40 + ((int)_FileHandle >> 5) * 4) +
                   (_FileHandle & 0x1f) * 0x24);
        }
        if ((puVar5[4] & 0x20) != 0) {
          __lseek(_FileHandle,0,2);
        }
      }
      else {
        _File = (FILE *)FUN_00b78d3e(_FileHandle,pcVar2,pFVar6);
      }
      *_File_00->_base = (char)_Ch;
    }
    if (_File == pFVar6) {
      return _Ch & 0xff;
    }
    _File_00->_flag = _File_00->_flag | 0x20;
  }
  return -1;
}

