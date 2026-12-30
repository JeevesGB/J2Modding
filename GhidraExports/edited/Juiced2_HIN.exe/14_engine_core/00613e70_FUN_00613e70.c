// FUN_00613e70 at 00613e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00613e70(int *param_1,int param_2,int *param_3,int *param_4)

{
  void *_Dst;
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int *piVar4;
  
  FUN_0056ef40();
  *unaff_ESI = ThreadCmd_Loader<struct_jet::LoadableObject<class_jet::smartPtr<struct_IDirect3DBaseTexture9,class_jet::internal::NullType,struct_jet::dx9::D3DReferencer<struct_IDirect3DBaseTexture9>_>,struct_jet::dx9::D3DTexture9Base>_>
               ::vftable;
  unaff_ESI[4] = 0;
  iVar3 = *param_4;
  unaff_ESI[0x27] = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + 4));
  }
  _DAT_007a0e2c = _DAT_007a0e2c + 1;
  _DAT_007a0e28 = _DAT_007a0e28 + (int)param_3;
  unaff_ESI[6] = param_3;
  if (*param_1 != 0) {
    unaff_ESI[5] = 0;
    piVar1 = (int *)FUN_0056f300((uint)param_3,0,0);
    piVar4 = (int *)*piVar1;
    if (piVar4 != (int *)unaff_ESI[4]) {
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar4 + 4) + 4 + (int)piVar4));
      }
      piVar4 = (int *)unaff_ESI[4];
      unaff_ESI[4] = *piVar1;
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
        uVar2 = InterlockedDecrement(piVar4 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_3 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(*param_3 + 4) + (int)param_3);
      uVar2 = InterlockedDecrement(piVar4 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar3 = unaff_ESI[4];
    piVar4 = (int *)(iVar3 + 0xc);
    *piVar4 = *piVar4 + 1;
    _Dst = *(void **)(iVar3 + 4);
    if (param_1[1] == 0) {
      iVar3 = *param_1;
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1[1] + 8))(*param_1);
    }
    _memcpy(_Dst,(void *)(iVar3 + param_2),(size_t)param_3);
    *(int *)(unaff_ESI[4] + 0xc) = *(int *)(unaff_ESI[4] + 0xc) + -1;
    if (param_1[1] != 0) {
      (**(code **)(*(int *)param_1[1] + 0xc))(*param_1);
    }
  }
  return;
}

