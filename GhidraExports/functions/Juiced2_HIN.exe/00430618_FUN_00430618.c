// FUN_00430618 at 00430618

undefined4 * __thiscall FUN_00430618(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0xbc);
  *puVar1 = CFurnitureElement::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xb8) + 4) + 4 + (int)puVar1) =
       CFurnitureElement::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0xb8) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0xb8;
  FUN_0042d70f();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

