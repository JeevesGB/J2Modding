// FUN_0055abc0 at 0055abc0

undefined4 * __thiscall FUN_0055abc0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x1ac);
  *puVar1 = uiMovieGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x1a8) + 4) + 4 + (int)puVar1) =
       uiMovieGadget::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x1a8) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x1a8;
  FUN_005464c0((int)this + -0x5c);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

