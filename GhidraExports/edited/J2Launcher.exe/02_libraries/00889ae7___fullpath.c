// __fullpath at 00889ae7

/* Library Function - Single Match
    __fullpath
   
   Library: Visual Studio 2003 Release */

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  char *_Memory;
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  
  pcVar4 = _Path;
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar4 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar4;
  }
  _Memory = _FullPath;
  if (_FullPath == (char *)0x0) {
    _Memory = _malloc(0x104);
    if (_Memory == (char *)0x0) {
      puVar1 = (undefined4 *)FUN_005dcc34();
      *puVar1 = 0xc;
      return (char *)0x0;
    }
    _SizeInBytes = 0x104;
  }
  uVar2 = (*DAT_00cc763a)(pcVar4,_SizeInBytes,_Memory,&_Path);
  if (_SizeInBytes <= uVar2) {
    if (_FullPath == (char *)0x0) {
      _free(_Memory);
    }
    puVar1 = (undefined4 *)FUN_005dcc34();
    *puVar1 = 0x22;
    return (char *)0x0;
  }
  if (uVar2 == 0) {
    if (_FullPath == (char *)0x0) {
      _free(_Memory);
    }
    uVar3 = (*DAT_00cc7492)();
    __dosmaperr(uVar3);
    return (char *)0x0;
  }
  return _Memory;
}

