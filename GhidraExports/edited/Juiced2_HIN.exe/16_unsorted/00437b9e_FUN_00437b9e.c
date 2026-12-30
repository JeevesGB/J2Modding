// FUN_00437b9e at 00437b9e

undefined4 FUN_00437b9e(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  void *this;
  int extraout_ECX_01;
  uint uVar7;
  int local_24;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [12];
  
  local_1c = param_1;
  FUN_0051c24e();
  *(undefined4 *)(DAT_007a08e8 + 0x434) = 0;
  FUN_00409ce1();
  *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 0;
  DAT_0079c344 = 0;
  piVar4 = FUN_0056f6d0();
  uVar6 = extraout_ECX;
  if (piVar4 != (int *)0x0) {
    piVar4 = FUN_0056f6d0();
    FUN_0056f650(piVar4);
    uVar6 = extraout_ECX_00;
  }
  FUN_005c5f40(uVar6,"BLACK_BOX",(int)local_10);
  FUN_0042b278(local_18);
  if (local_14 != 0) {
    *(uint *)(local_14 + 0x148) = *(uint *)(local_14 + 0x148) | 0x40;
  }
  iVar5 = FUN_0056a1a0("DEMO",0);
  if (iVar5 != 0) {
    local_24 = 1;
    FUN_0047f22c(iVar5 + 0x5c);
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x48))(0);
  FUN_00408d1d(this,0);
  FUN_00401682();
  if (*(int **)(DAT_007a08e8 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x40))
              (*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x80));
  }
  FUN_0043a5ff(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54));
  iVar5 = DAT_007a08e8;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) != 0) {
    FUN_00552300();
    iVar5 = extraout_ECX_01;
  }
  bVar3 = (byte)DAT_0076c284 & 8;
  iVar2 = *(int *)(iVar5 + 0x50);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  if (bVar3 == 0) {
    iVar2 = *(int *)(iVar5 + 0x68);
    fVar1 = *(float *)(*(int *)(iVar5 + 0x370) + 0x54);
    *(float *)(*(int *)(iVar5 + 0x370) + 0x54) = fVar1;
    if (iVar2 != 0) {
      FUN_004022ea(fVar1,0);
      FUN_00401f5b();
      iVar5 = DAT_007a08e8;
    }
  }
  iVar5 = *(int *)(iVar5 + 0x18);
  *(undefined4 *)(iVar5 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x2c) = 0xffffffff;
  uVar7 = 0;
  if (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(iVar5 + 0x18) + uVar7 * 4) + 0x34))();
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18) >> 2));
  }
  iVar5 = FUN_0056a1a0("PRESS",0);
  if (iVar5 != 0) {
    FUN_00564870(iVar5,-1);
  }
  iVar5 = DAT_007a08e8;
  *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
  (**(code **)(**(int **)(iVar5 + 0x3d8) + 0x34))();
  *(undefined4 *)(DAT_007a08e8 + 0x3ac) = 0;
  *(int *)(local_24 + 0x14) = *(int *)(local_24 + 0x14) + 1;
  *(undefined4 *)(local_24 + 0x10) = 0;
  if (*(int *)(local_24 + 0x14) == 2) {
    *(undefined4 *)(local_24 + 0x14) = 0;
  }
  *(undefined4 *)(local_24 + 0x18) = 0;
  FUN_0042a282((int)&local_1c);
  FUN_0042a282((int)&local_14);
  return 1;
}

