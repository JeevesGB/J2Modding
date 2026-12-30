// FUN_004e5711 at 004e5711

void FUN_004e5711(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  bVar1 = *(int *)(param_1 + 0x18) != 2;
  if (bVar1) {
    pcVar9 = (char *)0x0;
  }
  else {
    pcVar9 = (char *)(param_1 + 0x30);
  }
  FUN_00480d59(*(void **)(DAT_007992bc + 0x18),*(undefined4 **)(param_1 + 0x50) + 0x2d4,
               *(uint *)**(undefined4 **)(param_1 + 0x50) & 0xff,(uint)!bVar1,pcVar9);
  uVar7 = 0;
  iVar5 = 0;
  FUN_00408cd6();
  FUN_005520a0(iVar5,uVar7);
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  if (*(int *)(param_1 + 0x18) == 2) {
    pcVar9 = "ScenePreviewGrid";
    uVar7 = 8;
  }
  else {
    FUN_0040c3eb(local_34);
    FUN_0040c3eb(local_24);
    FUN_0040c436(local_14);
    uVar8 = 0;
    uVar6 = 0;
    piVar4 = local_34;
    piVar3 = local_24;
    piVar2 = local_14;
    uVar7 = 3;
    FUN_00408cd6();
    FUN_005513a0(uVar7,piVar2,piVar3,piVar4,uVar6,uVar8);
    if (local_14[0] != 0) {
      FUN_0056e3b0(local_14[0]);
    }
    if (local_24[0] != 0) {
      FUN_0056e3b0(local_24[0]);
    }
    if (local_34[0] != 0) {
      FUN_0056e3b0(local_34[0]);
    }
    pcVar9 = "mod_decal_preset";
    uVar7 = 1;
  }
  iVar5 = FUN_00408cd6();
  FUN_00551ae0(iVar5,uVar7,pcVar9);
  return;
}

