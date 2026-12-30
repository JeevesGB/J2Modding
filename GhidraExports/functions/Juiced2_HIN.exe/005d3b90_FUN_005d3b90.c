// FUN_005d3b90 at 005d3b90

void __thiscall FUN_005d3b90(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  FUN_005d3a30(unaff_ESI,(int)this,in_EAX);
  *unaff_ESI = ThreadCmd_EffectParameter_Texture::vftable;
  iVar2 = *param_1;
  unaff_ESI[6] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
  }
  if ((*(int *)(unaff_ESI[5] + 8) == 0) && (iVar2 = unaff_ESI[6], iVar2 != 0)) {
    unaff_ESI[6] = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

