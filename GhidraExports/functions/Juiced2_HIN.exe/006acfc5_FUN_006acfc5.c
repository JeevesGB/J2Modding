// FUN_006acfc5 at 006acfc5

undefined4 * __thiscall FUN_006acfc5(void *this,char *param_1,undefined1 param_2)

{
  size_t sVar1;
  char *_Dest;
  
  FUN_006a9f35(this,"CAddressIndexPair");
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_FUN_006e0ad0;
  *(undefined1 *)((int)this + 0x14) = param_2;
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
    *(char **)((int)this + 0x18) = _Dest;
    if (_Dest != (char *)0x0) {
      _strncpy(_Dest,param_1,sVar1 + 1);
    }
  }
  return this;
}

