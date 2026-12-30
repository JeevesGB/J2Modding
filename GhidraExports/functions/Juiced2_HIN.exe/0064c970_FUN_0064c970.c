// FUN_0064c970 at 0064c970

undefined4 * FUN_0064c970(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int *local_30;
  
  FUN_00653670(param_1);
  *param_1 = jet::Physics::public_interface::ICarProperties::vftable;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  FUN_005d8c00();
  param_1[0x5a] = 0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar3);
  param_1[0x5a] = puVar4;
  param_1[0x5b] = 0;
  *puVar4 = 0;
  *(undefined4 *)(param_1[0x5a] + 4) = 0;
  *(undefined4 *)(param_1[0x5a] + 8) = param_1[0x5a];
  *(undefined4 *)(param_1[0x5a] + 0xc) = param_1[0x5a];
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  piVar3 = (int *)FUN_00660cc0(*(int *)(param_2 + 0x11c));
  FUN_005fe580(piVar3);
  if ((local_30 != (int *)0x0) &&
     (uVar5 = InterlockedDecrement(local_30 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_30 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar3 = (int *)FUN_00660cc0(*(int *)(param_2 + 0x120));
  FUN_005fe580(piVar3);
  if ((local_30 != (int *)0x0) &&
     (uVar5 = InterlockedDecrement(local_30 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_30 + 0xc))();
    }
    FUN_0056f130();
  }
  param_1[0x49] = *(undefined4 *)(param_2 + 0x124);
  param_1[0x4a] = *(undefined4 *)(param_2 + 0x128);
  param_1[0x4b] = *(undefined4 *)(param_2 + 300);
  param_1[0x4c] = *(undefined4 *)(param_2 + 0x130);
  param_1[0x4d] = *(undefined4 *)(param_2 + 0x134);
  param_1[0x4e] = *(undefined4 *)(param_2 + 0x138);
  param_1[0x4f] = *(undefined4 *)(param_2 + 0x13c);
  FUN_0064c380();
  FUN_0064c540();
  fVar7 = *(float *)(param_2 + 0x15c);
  param_1[0x57] = fVar7;
  if (3500.0 <= fVar7) {
    fVar7 = 3500.0;
  }
  fVar7 = fVar7 * DAT_007688b4;
  param_1[0x58] = fVar7;
  fVar8 = 0.0;
  if (fVar7 != 0.0) {
    fVar8 = 1.0 / fVar7;
  }
  param_1[0x59] = fVar8;
  FUN_0066f870((int *)(param_2 + 0x168));
  fVar7 = *(float *)(param_2 + 0x174);
  param_1[0x5d] = fVar7;
  fVar8 = 0.0;
  if (fVar7 != 0.0) {
    fVar8 = 1.0 / fVar7;
  }
  param_1[0x5e] = fVar8;
  param_1[0x5f] = *(undefined4 *)(param_2 + 0x17c);
  param_1[0x60] = *(undefined4 *)(param_2 + 0x180);
  param_1[0x61] = *(undefined4 *)(param_2 + 0x184);
  param_1[0x62] = *(undefined4 *)(param_2 + 0x188);
  param_1[99] = *(undefined4 *)(param_2 + 0x18c);
  param_1[100] = *(undefined4 *)(param_2 + 400);
  param_1[0x65] = *(undefined4 *)(param_2 + 0x194);
  param_1[0x66] = *(undefined4 *)(param_2 + 0x198);
  fVar7 = *(float *)(param_2 + 0x19c);
  if (fVar7 <= 1.0) {
    fVar7 = 1.0;
  }
  param_1[0x67] = fVar7;
  uVar1 = *(undefined4 *)(param_2 + 0x1a4);
  param_1[0x68] = *(undefined4 *)(param_2 + 0x1a0);
  param_1[0x69] = uVar1;
  param_1[0x6a] = uVar1;
  iVar6 = *(int *)(param_2 + 0x1b0) - *(int *)(param_2 + 0x1ac);
  iVar2 = iVar6 >> 0x1f;
  local_30 = (int *)0x0;
  if (iVar6 / 0x24 + iVar2 != iVar2) {
    do {
      FUN_0066da20();
      local_30 = (int *)((int)local_30 + 1);
    } while (local_30 < (uint)((*(int *)(param_2 + 0x1b0) - *(int *)(param_2 + 0x1ac)) / 0x24));
  }
  return param_1;
}

