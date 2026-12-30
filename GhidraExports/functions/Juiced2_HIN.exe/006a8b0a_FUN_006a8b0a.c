// FUN_006a8b0a at 006a8b0a

undefined4 __thiscall FUN_006a8b0a(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *_Dest;
  void *this_00;
  
  iVar1 = FUN_006a8ab0(this,param_1);
  if (iVar1 == 0) {
    sVar3 = _strlen(param_1);
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar3 + 1);
    if (_Dest == (char *)0x0) {
      FUN_006a9f13((int)this,-99);
      *(undefined4 *)((int)this + 0x10) = 0;
      uVar2 = 0;
    }
    else {
      _strncpy(_Dest,param_1,sVar3 + 1);
      this_00 = _malloc(0xc);
      if (this_00 == (void *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006ac6d5(this_00,_Dest);
      }
      FUN_006a9fc6((void *)((int)this + 0xf8),iVar1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

