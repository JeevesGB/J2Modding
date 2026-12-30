// FUN_005de3e0 at 005de3e0

undefined4 __thiscall FUN_005de3e0(void *this,uint param_1)

{
  if (0xffff < param_1) {
    return *(undefined4 *)(*(int *)((int)this + 8) + -0x3ff28 + param_1 * 4);
  }
  return *(undefined4 *)(*(int *)((int)this + 8) + param_1 * 4);
}

