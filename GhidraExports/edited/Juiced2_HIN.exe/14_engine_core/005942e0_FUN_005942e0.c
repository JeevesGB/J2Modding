// FUN_005942e0 at 005942e0

undefined4 * __thiscall FUN_005942e0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -0x48);
  *puVar1 = CJETControlMgr_dx9_v2::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x44) + 4) + 4 + (int)puVar1) =
       CJETControlMgr_dx9_v2::vftable;
  DAT_007a0c7c = 0;
  FUN_00596370((int *)((int)this + -0xc));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

