// FUN_006b31b2 at 006b31b2

undefined4 * __thiscall FUN_006b31b2(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_006a9f35(this,"CMassiveOrder");
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined ***)this = &PTR_FUN_006e0ac4;
  return this;
}

