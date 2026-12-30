// FUN_0049dd19 at 0049dd19

undefined4 * __thiscall FUN_0049dd19(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x6c);
  *puVar1 = jetPictureMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x68) + 4) + 4 + (int)puVar1) =
       jetPictureMgr::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x68) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x68;
  FUN_00458415();
  FUN_004c0832((undefined4 *)((int)this + -0x4c));
  FUN_005ee8f0((int)this + -0x48);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

