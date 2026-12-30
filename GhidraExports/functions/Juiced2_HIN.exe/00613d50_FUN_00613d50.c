// FUN_00613d50 at 00613d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00613d50(void *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  int *piVar4;
  
  FUN_0056ef40();
  *unaff_ESI = ThreadCmd_Loader<struct_jet::LoadableObject<class_jet::smartPtr<struct_IDirect3DBaseTexture9,class_jet::internal::NullType,struct_jet::dx9::D3DReferencer<struct_IDirect3DBaseTexture9>_>,struct_jet::dx9::D3DTexture9Base>_>
               ::vftable;
  unaff_ESI[4] = 0;
  iVar1 = *param_3;
  unaff_ESI[0x27] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  _DAT_007a0e2c = _DAT_007a0e2c + 1;
  _DAT_007a0e28 = _DAT_007a0e28 + (int)param_2;
  unaff_ESI[6] = param_2;
  unaff_ESI[5] = 0;
  if (param_1 != (void *)0x0) {
    piVar2 = (int *)FUN_0056f300((uint)param_2,0,0);
    piVar4 = (int *)*piVar2;
    if (piVar4 != (int *)unaff_ESI[4]) {
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4));
      }
      piVar4 = (int *)unaff_ESI[4];
      unaff_ESI[4] = *piVar2;
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_2 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(*param_2 + 4) + (int)param_2);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar1 = unaff_ESI[4];
    piVar4 = (int *)(iVar1 + 0xc);
    *piVar4 = *piVar4 + 1;
    _memcpy(*(void **)(iVar1 + 4),param_1,(size_t)param_2);
    *(int *)(unaff_ESI[4] + 0xc) = *(int *)(unaff_ESI[4] + 0xc) + -1;
  }
  return;
}

