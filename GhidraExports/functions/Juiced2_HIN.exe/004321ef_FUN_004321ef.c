// FUN_004321ef at 004321ef

undefined4 * __thiscall FUN_004321ef(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x174);
  *puVar1 = CHeadlightFlares::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x170) + 4) + 4 + (int)puVar1) =
       CHeadlightFlares::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x170) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x170;
  FUN_0062adb0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

