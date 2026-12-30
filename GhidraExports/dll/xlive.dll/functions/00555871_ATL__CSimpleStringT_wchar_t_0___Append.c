// ATL::CSimpleStringT<wchar_t,0>::Append at 00555871

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Append(wchar_t const *,int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CSimpleStringT<wchar_t,0>::Append(CSimpleStringT<wchar_t,0> *this,wchar_t *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  wchar_t *pwVar5;
  
  uVar4 = (int)param_1 - *(int *)this >> 1;
  uVar1 = *(uint *)(*(int *)this + -0xc);
  if (-1 < param_2) goto LAB_0055589a;
  do {
    FUN_005555c4(0x80070057);
LAB_0055589a:
    iVar2 = FUN_00555569(param_1);
    if (iVar2 < param_2) {
      param_2 = iVar2;
    }
  } while (0x7fffffff - param_2 < (int)uVar1);
  pcVar3 = CSimpleStringT<char,0>::PrepareWrite((CSimpleStringT<char,0> *)this,uVar1 + param_2);
  pwVar5 = (wchar_t *)(pcVar3 + uVar4 * 2);
  if (uVar1 < uVar4) {
    pwVar5 = param_1;
  }
  FUN_0055558a(pcVar3 + uVar1 * 2,param_2,pwVar5,param_2);
  SetLength(this,uVar1 + param_2);
  return;
}

