// FUN_005f8ac0 at 005f8ac0

void __fastcall FUN_005f8ac0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = param_1[2];
  *param_1 = jet::public_interface::IRenderer::vftable;
  if (iVar1 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[2] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_0056f130();
    param_1[0xe] = 0;
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[5] = 0;
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[4] = 0;
  }
  piVar3 = (int *)param_1[3];
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::Singleton<class_jet::public_interface::IRenderer>::vftable;
  DebugBreak();
  DAT_007d472c = 0;
  return;
}

