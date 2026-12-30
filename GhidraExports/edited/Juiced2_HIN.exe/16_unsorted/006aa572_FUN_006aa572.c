// FUN_006aa572 at 006aa572

undefined4 __thiscall FUN_006aa572(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *_Dst;
  void *this_00;
  
  if (param_1 < 1) {
    uVar1 = FUN_006a9f13((int)this,-99);
  }
  else {
    iVar2 = FUN_006aa132((int)this);
    if (iVar2 == 0) {
      uVar1 = FUN_006aa512(this_00,param_1);
    }
    else {
      _Dst = (void *)(*(code *)PTR__malloc_007651bc)(param_1 + 0x40);
      if (_Dst == (void *)0x0) {
        uVar1 = FUN_006a9f13((int)this,-99);
      }
      else {
        _memcpy(_Dst,*(void **)((int)this + 0x1c),*(size_t *)((int)this + 0x24));
        (*(code *)PTR__free_007651b8)(*(undefined4 *)((int)this + 0x1c));
        *(void **)((int)this + 0x1c) = _Dst;
        *(int *)((int)this + 0x28) = param_1 + 0x40;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

