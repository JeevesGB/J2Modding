// __callnewh at 00bff731

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  iVar1 = (*(code *)0xae02ea91)(_Size);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

