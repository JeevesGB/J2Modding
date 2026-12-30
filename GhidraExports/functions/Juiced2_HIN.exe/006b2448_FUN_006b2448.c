// FUN_006b2448 at 006b2448

void __thiscall FUN_006b2448(void *this,char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
  *(char **)((int)this + 0x48) = _Dest;
  if (_Dest == (char *)0x0) {
    FUN_006a9f13((int)this,-99);
  }
  else {
    _strncpy(_Dest,param_1,sVar1 + 1);
  }
  return;
}

