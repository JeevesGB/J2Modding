// FUN_00571ff0 at 00571ff0

undefined4 __thiscall FUN_00571ff0(void *this,uint param_1)

{
  if ((*(uint *)((int)this + 0x18) <= param_1) &&
     (param_1 < *(int *)((int)this + 0x1c) + *(uint *)((int)this + 0x18))) {
    return 1;
  }
  return 0;
}

