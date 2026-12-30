// FUN_00548ed0 at 00548ed0

undefined4 * __thiscall FUN_00548ed0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x294);
  *puVar1 = uiButtonGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x290) + 4) + 4 + (int)puVar1) =
       uiButtonGadget::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x290) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x290;
  FUN_00564620((int)this + -0x88);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

