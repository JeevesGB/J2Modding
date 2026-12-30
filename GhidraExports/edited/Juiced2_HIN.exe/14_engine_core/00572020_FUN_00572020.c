// FUN_00572020 at 00572020

undefined4 __thiscall FUN_00572020(void *this,undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)this + 0x1c);
  }
  *(undefined4 *)((int)this + 0x28) = 1;
  return *(undefined4 *)((int)this + 0x14);
}

