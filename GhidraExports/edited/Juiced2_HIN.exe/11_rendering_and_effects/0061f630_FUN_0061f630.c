// FUN_0061f630 at 0061f630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061f630(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  _DAT_007a0e94 = _DAT_007a0e94 + -1;
  *(undefined ***)(param_1 + -0x24) = jet::internal::CTexture_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) =
       jet::internal::CTexture_Base::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  _DAT_007a0e98 = 0;
  _DAT_007a0ea0 = 0;
  _DAT_007a0ea8 = 0;
  _DAT_007a0eb0 = 0;
  _DAT_007a0eb8 = 0;
  _DAT_007a0ec0 = 0;
  _DAT_007a0ec8 = 0;
  _DAT_007a0ed0 = 0;
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_0061bf20(param_1 + -4);
  return;
}

