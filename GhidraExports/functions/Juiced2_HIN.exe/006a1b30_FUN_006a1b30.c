// FUN_006a1b30 at 006a1b30

undefined4 __thiscall FUN_006a1b30(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *(undefined4 *)((int)this + 0x44);
  param_1[1] = *(undefined4 *)((int)this + 0x48);
  param_1[2] = *(undefined4 *)((int)this + 0x4c);
  *param_2 = *(undefined4 *)((int)this + 0x54);
  param_2[1] = *(undefined4 *)((int)this + 0x58);
  param_2[2] = *(undefined4 *)((int)this + 0x5c);
  return 1;
}

