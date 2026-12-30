// FUN_0067e5b0 at 0067e5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e5b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  _DAT_007a0fd4 = _DAT_007a0fd4 + 1;
  piVar1 = (int *)FUN_0067e330();
  *unaff_ESI = piVar1;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x10))("baseTexture");
    unaff_ESI[1] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("bumpTexture");
    unaff_ESI[2] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("SSSSTexture");
    unaff_ESI[3] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("mWorldMatrixArray");
    unaff_ESI[4] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_TextureOffsetAndWrap");
    unaff_ESI[5] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_SSSColour");
    unaff_ESI[6] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("normalBlendArray");
    unaff_ESI[8] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("bumpTexture2");
    unaff_ESI[7] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_instanceSize");
    unaff_ESI[9] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("iBoneInfluence");
    unaff_ESI[10] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_lightPos");
    unaff_ESI[0xb] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_lightColor_POW");
    unaff_ESI[0xc] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_fSpecular_Diffuse_FullDist");
    unaff_ESI[0xd] = uVar2;
    uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))("g_vUVMul");
    unaff_ESI[0xe] = uVar2;
  }
  return;
}

