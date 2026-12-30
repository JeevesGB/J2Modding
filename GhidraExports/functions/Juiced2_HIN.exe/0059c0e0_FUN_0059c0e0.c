// FUN_0059c0e0 at 0059c0e0

int __thiscall FUN_0059c0e0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + *(int *)((int)this + 0xe8) * 4 + 0xec) = param_1;
  *(int *)((int)this + 0xe8) = *(int *)((int)this + 0xe8) + 1;
  return *(int *)((int)this + 0xe8) + -1;
}

