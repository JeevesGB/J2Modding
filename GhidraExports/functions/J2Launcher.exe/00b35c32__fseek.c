// _fseek at 00b35c32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _fseek
   
   Library: Visual Studio 2003 Release */

int __cdecl _fseek(FILE *_File,long _Offset,int _Origin)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  
  if (((_File->_flag & 0x83U) == 0) || (((_Origin != 0 && (_Origin != 1)) && (_Origin != 2)))) {
    _DAT_1001496c = 0x16;
    iVar3 = -1;
  }
  else {
    _File->_flag = _File->_flag & 0xffffffef;
    if (_Origin == 1) {
      lVar2 = _ftell(_File);
      _Offset = _Offset + lVar2;
      _Origin = 0;
    }
    __flush(_File);
    uVar1 = _File->_flag;
    if ((char)uVar1 < '\0') {
      _File->_flag = uVar1 & 0xfffffffc;
    }
    else if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
      _File->_bufsiz = 0x200;
    }
    lVar2 = __lseek(_File->_file,_Offset,_Origin);
    iVar3 = (lVar2 != -1) - 1;
  }
  return iVar3;
}

