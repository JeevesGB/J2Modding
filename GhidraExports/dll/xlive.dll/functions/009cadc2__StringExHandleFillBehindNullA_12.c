// _StringExHandleFillBehindNullA@12 at 009cadc2

/* Library Function - Single Match
    _StringExHandleFillBehindNullA@12
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall _StringExHandleFillBehindNullA_12(uint param_1,int param_2)

{
  uint in_EAX;
  
  if (2 < param_1) {
    memset((void *)(param_2 + 2),in_EAX & 0xff,param_1 - 2);
  }
  return 0;
}

