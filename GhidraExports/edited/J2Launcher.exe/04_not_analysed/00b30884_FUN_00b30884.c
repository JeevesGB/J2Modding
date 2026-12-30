// FUN_00b30884 at 00b30884

CComCriticalSection * __fastcall FUN_00b30884(CComCriticalSection *param_1)

{
  long lVar1;
  
  ATL::CComCriticalSection::CComCriticalSection(param_1);
  lVar1 = ATL::CComCriticalSection::Init(param_1);
  if (lVar1 < 0) {
    FUN_00b308c4(lVar1);
  }
  return param_1;
}

