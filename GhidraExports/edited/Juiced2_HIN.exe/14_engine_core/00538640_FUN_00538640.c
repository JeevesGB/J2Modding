// FUN_00538640 at 00538640

undefined4 * __thiscall FUN_00538640(void *this,byte param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)((int)this + -0xb4);
  *puVar1 = CJETSndBankStream::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xb0) + 4) + 4 + (int)puVar1) =
       CJETSndBankStream::vftable;
  puVar2 = *(undefined4 **)((int)this + -4);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  FUN_0053e1a0((int)((int)this + -4));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

