// FUN_005367a0 at 005367a0

undefined4 __thiscall FUN_005367a0(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x58) = *param_1;
  *(undefined4 *)((int)this + 0x5c) = param_1[1];
  *(undefined4 *)((int)this + 0x60) = param_1[2];
  return 0;
}

