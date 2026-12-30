// FUN_00539750 at 00539750

undefined4 __thiscall FUN_00539750(void *this,uint param_1,undefined4 param_2)

{
  *(undefined4 *)((param_1 % *(uint *)((int)this + 0x58)) * 0x2c + 0xc + *(int *)((int)this + 0x54))
       = param_2;
  return 0;
}

