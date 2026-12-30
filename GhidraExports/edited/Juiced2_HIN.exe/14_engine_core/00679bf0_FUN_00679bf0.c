// FUN_00679bf0 at 00679bf0

void __thiscall FUN_00679bf0(void *this,undefined *param_1,undefined4 param_2)

{
  for (; this != (void *)0x0; this = *(void **)((int)this + 0x38)) {
    (*(code *)param_1)();
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      FUN_00679bf0(*(void **)((int)this + 0x34),param_1,param_2);
    }
  }
  return;
}

