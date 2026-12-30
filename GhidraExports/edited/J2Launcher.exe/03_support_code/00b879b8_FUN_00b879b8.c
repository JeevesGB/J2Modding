// FUN_00b879b8 at 00b879b8

CComCriticalSection * __fastcall FUN_00b879b8(CComCriticalSection *param_1)

{
  long lVar1;
  
  ATL::CComCriticalSection::CComCriticalSection(param_1);
  lVar1 = ATL::CComCriticalSection::Init(param_1);
  if (lVar1 < 0) {
    FUN_00b879f8(lVar1);
  }
  return param_1;
}

