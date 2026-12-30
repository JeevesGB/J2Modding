// FUN_00b326d4 at 00b326d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b326d4(int param_1)

{
  long lVar1;
  
  ATL::_ATL_COM_MODULE70::_ATL_COM_MODULE70((_ATL_COM_MODULE70 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0x24;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  _DAT_10014814 = param_1;
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)(param_1 + 0x10));
  if (lVar1 < 0) {
    DAT_10014820 = 1;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}

