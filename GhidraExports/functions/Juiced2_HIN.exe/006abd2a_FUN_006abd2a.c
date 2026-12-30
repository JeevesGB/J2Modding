// FUN_006abd2a at 006abd2a

void __fastcall FUN_006abd2a(int *param_1)

{
  void *_Dst;
  GUID local_1c;
  RPC_CSTR local_8;
  
  CoCreateGuid(&local_1c);
  local_8 = (RPC_CSTR)0x0;
  UuidToStringA(&local_1c,&local_8);
  FUN_006aba62(param_1);
  _Dst = (void *)(*(code *)PTR__malloc_007651bc)(0x25);
  *param_1 = (int)_Dst;
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,0x25);
    _strncpy((char *)*param_1,(char *)local_8,0x25);
  }
  RpcStringFreeA(&local_8);
  return;
}

