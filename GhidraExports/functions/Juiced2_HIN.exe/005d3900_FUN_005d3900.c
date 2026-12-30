// FUN_005d3900 at 005d3900

undefined4 * __thiscall FUN_005d3900(void *this,byte param_1)

{
  *(undefined ***)((int)this + -0x44) = CJETMaterialMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x40) + 4) + -0x40 + (int)this) =
       CJETMaterialMgr::vftable;
  FUN_005d5950((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x44);
  }
  return (undefined4 *)((int)this + -0x44);
}

