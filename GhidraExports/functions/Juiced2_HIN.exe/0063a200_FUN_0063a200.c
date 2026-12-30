// FUN_0063a200 at 0063a200

undefined4 * __thiscall FUN_0063a200(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -0x14);
  *puVar1 = jet::public_interface::IPollableIOFence::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x10) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IPollableIOFence::vftable;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

