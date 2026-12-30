// FUN_005d6360 at 005d6360

undefined4 __thiscall FUN_005d6360(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)((int)this + 0x30) = param_1;
  return uVar1;
}

