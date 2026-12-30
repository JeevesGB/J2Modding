// __handle_qnan1 at 006cbb19

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 2005 Release */

float10 __cdecl __handle_qnan1(int param_1,double param_2)

{
  DWORD *pDVar1;
  float10 fVar2;
  
  if (DAT_0076681c == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  pDVar1 = FUN_006bffa2();
  *pDVar1 = 0x21;
  __ctrlfp();
  return (float10)param_2;
}

