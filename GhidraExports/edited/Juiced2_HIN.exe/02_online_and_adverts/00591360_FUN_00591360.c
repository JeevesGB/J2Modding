// FUN_00591360 at 00591360

undefined4 __thiscall FUN_00591360(void *this,size_t param_1,void *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = **(size_t **)((int)this + 0x48);
  }
  uVar2 = 0;
  if ((((*(void **)((int)this + 0x44) != (void *)0x0) &&
       (*(size_t **)((int)this + 0x48) != (size_t *)0x0)) &&
      (sVar1 = **(size_t **)((int)this + 0x48), sVar1 != 0)) && (sVar1 == param_1)) {
    _memcpy(param_2,*(void **)((int)this + 0x44),param_1);
    uVar2 = 1;
  }
  (**(code **)(*(int *)this + 0x1c))();
  return uVar2;
}

