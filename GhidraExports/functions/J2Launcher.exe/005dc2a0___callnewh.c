// __callnewh at 005dc2a0

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_00a11e94 != (code *)0x0) {
    iVar1 = (*DAT_00a11e94)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

