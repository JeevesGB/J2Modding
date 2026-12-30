// FUN_005fc690 at 005fc690

undefined4 * __thiscall FUN_005fc690(void *this,byte param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x20);
  *puVar1 = jet::public_interface::IDynamicEnvMap::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x1c) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IDynamicEnvMap::vftable;
  piVar2 = *(int **)((int)this + -0x18);
  if (piVar2 != (int *)0x0) {
    FUN_005fc2e0(piVar2);
    FUN_0056e3b0((int)piVar2);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

