// FUN_005df0a0 at 005df0a0

undefined4 __thiscall FUN_005df0a0(void *this,int *param_1)

{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return 1;
}

