// FUN_006aff9d at 006aff9d

undefined4 __thiscall FUN_006aff9d(void *this,undefined4 param_1)

{
  void *_Dst;
  undefined4 uVar1;
  
  if ((*(int *)((int)this + 0x20) == 0) || (*(int *)((int)this + 0x2c) == 0)) {
    uVar1 = FUN_006afee1(this,param_1);
  }
  else {
    _Dst = (void *)(*(code *)PTR__malloc_007651bc)(param_1);
    if (_Dst == (void *)0x0) {
      uVar1 = 0xffffff9d;
    }
    else {
      _memcpy(_Dst,*(void **)((int)this + 0x20),*(size_t *)((int)this + 0x28));
      (*(code *)PTR__free_007651b8)(*(undefined4 *)((int)this + 0x20));
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x28) + (int)_Dst;
      *(void **)((int)this + 0x20) = _Dst;
      *(undefined4 *)((int)this + 0x2c) = param_1;
      uVar1 = 0;
    }
  }
  return uVar1;
}

