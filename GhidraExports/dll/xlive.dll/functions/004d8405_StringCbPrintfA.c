// StringCbPrintfA at 004d8405

/* Library Function - Single Match
    long __cdecl StringCbPrintfA(char *,unsigned int,char const *,...)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2015 Release */

long __cdecl StringCbPrintfA(char *param_1,uint param_2,char *param_3,...)

{
  uint _Count;
  long lVar1;
  uint uVar2;
  
  lVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    lVar1 = -0x7ff8ffa9;
  }
  if (-1 < lVar1) {
    _Count = param_2 - 1;
    lVar1 = 0;
    uVar2 = _vsnprintf(param_1,_Count,param_3,&stack0x00000010);
    if (((int)uVar2 < 0) || (_Count < uVar2)) {
      param_1[_Count] = '\0';
      lVar1 = -0x7ff8ff86;
    }
    else if (uVar2 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  return lVar1;
}

