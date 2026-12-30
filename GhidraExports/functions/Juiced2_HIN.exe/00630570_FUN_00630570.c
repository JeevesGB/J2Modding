// FUN_00630570 at 00630570

undefined4 * __thiscall FUN_00630570(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x220);
  *puVar1 = CJETParticleProc::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x21c) + 4) + 4 + (int)puVar1) =
       CJETParticleProc::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x21c) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x21c;
  FUN_0062adb0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

