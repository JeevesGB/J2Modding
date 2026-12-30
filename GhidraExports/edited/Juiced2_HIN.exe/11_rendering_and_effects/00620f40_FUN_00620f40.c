// FUN_00620f40 at 00620f40

undefined4 * __thiscall FUN_00620f40(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -0x30);
  FUN_00620f60(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

