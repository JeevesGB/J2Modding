// FUN_005d73e0 at 005d73e0

void __fastcall FUN_005d73e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x114) + 4) + -0x114 + param_1) =
       jet::public_interface::IMaterialEffectsMgr::vftable;
  iVar4 = *(int *)(*(int *)(param_1 + -0x114) + 4);
  piVar3 = (int *)(param_1 + -0xd4);
  *(int *)(iVar4 + -0x118 + param_1) = iVar4 + -0x114;
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar3 = 0;
  }
  iVar4 = 10;
  do {
    piVar3 = piVar3 + -1;
    if (*piVar3 != 0) {
      *piVar3 = 0;
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  FUN_005d8b00();
  return;
}

