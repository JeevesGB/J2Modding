// _StringCchCatA@12 at 004d7983

/* Library Function - Single Match
    _StringCchCatA@12
   
   Library: Visual Studio 2008 Release */

void _StringCchCatA_12(undefined4 param_1)

{
  int iVar1;
  uint unaff_EBP;
  ushort *unaff_ESI;
  uint *unaff_EDI;
  
  iVar1 = _StringValidateDestA_16(param_1,0x7fffffff);
  if (-1 < iVar1) {
    StringCopyWorkerW((ushort *)0x0,0x7fffffff,unaff_EDI,unaff_ESI,unaff_EBP);
  }
  return;
}

