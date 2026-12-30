// FUN_006aba78 at 006aba78

void __thiscall FUN_006aba78(void *this,char *param_1)

{
  void *_Dst;
  
  FUN_006aba62(this);
  _Dst = (void *)(*(code *)PTR__malloc_007651bc)(0x25);
  *(void **)this = _Dst;
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,0x25);
    _strncpy(*(char **)this,param_1,0x25);
  }
  return;
}

