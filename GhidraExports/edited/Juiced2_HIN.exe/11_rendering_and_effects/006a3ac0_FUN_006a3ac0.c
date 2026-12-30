// FUN_006a3ac0 at 006a3ac0

void __thiscall FUN_006a3ac0(void *this,void *param_1)

{
  void *_Src;
  
  if (*(int *)((int)this + 0x24) == 0) {
    _Src = *(void **)((int)this + 0x20);
  }
  else {
    _Src = (void *)(**(code **)(**(int **)((int)this + 0x24) + 8))
                             (*(undefined4 *)((int)this + 0x20));
  }
  _memcpy(param_1,_Src,*(size_t *)((int)this + 0x28));
  if (*(int *)((int)this + 0x24) != 0) {
                    /* WARNING: Could not recover jumptable at 0x006a3b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)((int)this + 0x24) + 0xc))();
    return;
  }
  return;
}

