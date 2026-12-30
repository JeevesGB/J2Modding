// FUN_0061f970 at 0061f970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061f970(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + -0x38) = jet::internal::CTexture_RenderTarget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) =
       jet::internal::CTexture_RenderTarget::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(iVar1 + -0x34 + param_1) = iVar1 + -0x30;
  uVar3 = FUN_005f7850(param_1 + -0x38);
  if (-1 < (int)uVar3) {
    FUN_005f7de0(0x7af988,(int *)(DAT_007af988 + uVar3 * 0x18));
  }
  piVar2 = *(int **)(param_1 + -0x14);
  _DAT_007a0ed8 = _DAT_007a0ed8 + -1;
  DAT_007a0edc = DAT_007a0edc + *(int *)(param_1 + -0x10) * *(int *)(param_1 + -0xc) * -4;
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x18);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_0061f630(param_1 + -0x14);
  return;
}

