// __validdrive at 00889da2

/* Library Function - Single Match
    __validdrive
   
   Library: Visual Studio 2003 Release */

int __cdecl __validdrive(uint param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    iVar2 = (*DAT_00cc75ca)(&param_1);
    if ((iVar2 == 0) || (iVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}

