// __flush at 00b3827b

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 2003 Release */

int __cdecl __flush(FILE *_File)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    iVar3 = (int)_File->_ptr - (int)_File->_base;
    if (0 < iVar3) {
      iVar1 = FUN_00b38a16(_File->_file,_File->_base,iVar3);
      if (iVar1 == iVar3) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}

