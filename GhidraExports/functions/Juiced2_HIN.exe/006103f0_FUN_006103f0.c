// FUN_006103f0 at 006103f0

undefined4 * __thiscall FUN_006103f0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x140);
  *puVar1 = IJETLight::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x13c) + 4) + 4 + (int)puVar1) =
       IJETLight::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x13c) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x13c;
  FUN_005b62c0((int)this + -0x14);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

