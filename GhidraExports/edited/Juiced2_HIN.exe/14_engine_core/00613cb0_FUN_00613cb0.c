// FUN_00613cb0 at 00613cb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00613cb0(void)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  
  _DAT_007a0e2c = _DAT_007a0e2c + 1;
  _DAT_007a0e28 = _DAT_007a0e28 - unaff_ESI[6];
  *unaff_ESI = ThreadCmd_Loader<struct_jet::LoadableObject<class_jet::smartPtr<struct_IDirect3DBaseTexture9,class_jet::internal::NullType,struct_jet::dx9::D3DReferencer<struct_IDirect3DBaseTexture9>_>,struct_jet::dx9::D3DTexture9Base>_>
               ::vftable;
  piVar2 = (int *)unaff_ESI[0x27];
  if (piVar2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x27] = 0;
  }
  piVar2 = (int *)unaff_ESI[4];
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[4] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

