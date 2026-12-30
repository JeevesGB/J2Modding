// FID_conflict:_StringCchCopyW@12 at 004d7172

/* Library Function - Multiple Matches With Different Base Names
    long __stdcall StringCchCopyW(unsigned short *,unsigned int,unsigned short const *)
    _StringCchCopyW@12
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release, Visual Studio 2019 Release */

int FID_conflict__StringCchCopyW_12(short *param_1,uint param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar2 = -0x7ff8ffa9;
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (param_2 != 0) {
    iVar3 = 0x7ffffffe - param_2;
    param_3 = param_3 - (int)param_1;
    do {
      if ((iVar3 + param_2 == 0) || (sVar1 = *(short *)(param_3 + (int)param_1), sVar1 == 0)) break;
      *param_1 = sVar1;
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    if (param_2 != 0) goto LAB_004d71cf;
  }
  param_1 = param_1 + -1;
  iVar2 = -0x7ff8ff86;
LAB_004d71cf:
  *param_1 = 0;
  return iVar2;
}

