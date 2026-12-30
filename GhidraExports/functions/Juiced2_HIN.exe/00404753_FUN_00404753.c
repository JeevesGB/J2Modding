// FUN_00404753 at 00404753

undefined4 * FUN_00404753(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  int extraout_ECX;
  int iVar3;
  
  puVar2 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar2[1] = &DAT_00731c58;
  puVar2[0xc] = jet::public_interface::IInterface::vftable;
  puVar2[0xd] = 0x4001;
  FUN_005ee800();
  *puVar2 = SplashScreenRenderer::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) = SplashScreenRenderer::vftable;
  *(int *)(*(int *)(puVar2[1] + 4) + (int)puVar2) = *(int *)(puVar2[1] + 4) + -0x2c;
  uVar1 = *in_EAX;
  puVar2[8] = 0;
  puVar2[9] = uVar1;
  puVar2[10] = in_EAX[1];
  FUN_00639400((int *)*param_3,(int *)&param_1,"textures",0,2,3);
  this = (void *)*param_2;
  iVar3 = extraout_ECX;
  FUN_0040c3a8();
  FUN_0061a840(this,(int *)&param_3,"juiced2logo",iVar3);
  FUN_0040c639();
  FUN_0040c61c((int *)&param_3);
  FUN_0056f0c0();
  FUN_0040c332((int *)&param_1);
  return puVar2;
}

