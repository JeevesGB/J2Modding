// FUN_005a6410 at 005a6410

undefined4 __thiscall FUN_005a6410(void *this,undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)this + 0x3c);
    param_1[1] = *(undefined4 *)((int)this + 0x40);
    param_1[2] = *(undefined4 *)((int)this + 0x44);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)this + 0x4c);
    param_2[1] = *(undefined4 *)((int)this + 0x50);
    param_2[2] = *(undefined4 *)((int)this + 0x54);
  }
  return 1;
}

