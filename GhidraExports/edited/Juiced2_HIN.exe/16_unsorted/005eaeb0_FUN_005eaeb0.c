// FUN_005eaeb0 at 005eaeb0

undefined4 __thiscall FUN_005eaeb0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)this + 0x50);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)this + 0x54);
  }
  local_8 = (undefined4)
            (longlong)
            ROUND((float)(*(int *)((int)this + 0x54) + *(int *)((int)this + 0x50)) *
                  *(float *)((int)this + 0x30));
  return local_8;
}

