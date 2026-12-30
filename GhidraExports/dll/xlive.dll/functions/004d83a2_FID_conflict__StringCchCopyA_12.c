// FID_conflict:_StringCchCopyA@12 at 004d83a2

/* Library Function - Multiple Matches With Different Base Names
    long __stdcall StringCchCopyA(char *,unsigned int,char const *)
    _StringCbCopyA@12
    _StringCchCopyA@12
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release, Visual Studio 2019 Release */

int FID_conflict__StringCchCopyA_12(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = 0;
  if (param_2 != 0) {
    iVar2 = 0x7ffffffe - param_2;
    param_3 = param_3 - (int)param_1;
    do {
      if ((iVar2 + param_2 == 0) || (param_1[param_3] == '\0')) break;
      *param_1 = param_1[param_3];
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    if (param_2 != 0) goto LAB_004d83fa;
  }
  param_1 = param_1 + -1;
  iVar1 = -0x7ff8ff86;
LAB_004d83fa:
  *param_1 = '\0';
  return iVar1;
}

