// FUN_0061bb50 at 0061bb50

undefined4 * __thiscall FUN_0061bb50(void *this,byte param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  puVar1 = puVar2 + -6;
  FUN_0061bba0();
  *puVar2 = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

