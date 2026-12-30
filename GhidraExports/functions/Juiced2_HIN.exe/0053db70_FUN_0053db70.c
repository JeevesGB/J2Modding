// FUN_0053db70 at 0053db70

undefined4 __thiscall FUN_0053db70(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x20) == 4) {
    return 0;
  }
  if ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1) {
    param_1 = 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 8) + param_1 * 4);
}

