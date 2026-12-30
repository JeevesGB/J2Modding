// _fabs at 008ee5a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _fabs
   
   Library: Visual Studio 2003 Release */

double __cdecl _fabs(double _X)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = __ctrlfp(0x133f,0xffff);
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = __sptype(_X);
    if (iVar2 == 1) {
      __ctrlfp(uVar1,0xffff);
      fVar3 = (float10)_X;
    }
    else if (iVar2 == 2) {
      __ctrlfp(uVar1,0xffff);
      fVar3 = -(float10)_X;
    }
    else if (iVar2 == 3) {
      fVar3 = (float10)__handle_qnan1();
    }
    else {
      fVar3 = (float10)FUN_008eee7f(8,0x15,_X,_X + _DAT_00c8f060,uVar1);
    }
  }
  else {
    __ctrlfp(uVar1,0xffff);
    fVar3 = (float10)ABS(_X);
  }
  return (double)fVar3;
}

