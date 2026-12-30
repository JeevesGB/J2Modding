// FUN_00536ff0 at 00536ff0

uint __thiscall FUN_00536ff0(void *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    uVar1 = DAT_0076b4a8 >> 0x10 & 0x7fff;
    *(uint *)((int)this + 0x170) = uVar1 % param_1 - (param_1 >> 1);
    return uVar1 / param_1;
  }
  *(undefined4 *)((int)this + 0x170) = 0;
  return 0;
}

