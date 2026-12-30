// FUN_0040490b at 0040490b

undefined4 * __thiscall FUN_0040490b(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x30);
  *puVar1 = SplashScreenRenderer::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x2c) + 4) + 4 + (int)puVar1) =
       SplashScreenRenderer::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x2c) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x2c;
  FUN_0040c61c((int *)((int)this + -0x10));
  FUN_005ee8f0((int)this + -0xc);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

