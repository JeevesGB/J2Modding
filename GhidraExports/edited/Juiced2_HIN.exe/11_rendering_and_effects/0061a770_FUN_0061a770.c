// FUN_0061a770 at 0061a770

void __fastcall FUN_0061a770(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x23c) + 4) + -0x23c + param_1) =
       jet::public_interface::ITextureMgr::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x23c) + 4);
  *(int *)(iVar2 + -0x240 + param_1) = iVar2 + -0x23c;
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar1 = InterlockedDecrement(piVar3 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x10) + 4));
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  piVar3 = (int *)(param_1 + -0x10);
  iVar2 = 1;
  do {
    piVar3 = piVar3 + -0x43;
    FUN_0061b3f0(piVar3);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_0061bba0();
  return;
}

