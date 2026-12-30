// FUN_00559000 at 00559000

/* WARNING: Removing unreachable block (ram,0x0055914c) */

void FUN_00559000(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar3 = false;
  bVar2 = false;
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = local_4 + 8 + local_8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar4 = local_4 + 0x80020 + local_8;
  }
  local_4 = local_4 + 0x20;
  iVar7 = local_18;
  iVar8 = local_1c;
  if (iVar4 != 0) {
    FUN_00694c90(&local_18);
    iVar7 = local_18;
    if ((local_18 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18), iVar8 = iVar7,
       iVar4 == 0)) {
      iVar8 = 0;
    }
    bVar3 = true;
    bVar2 = true;
    local_1c = iVar8;
    FUN_00558ef0(&local_1c,param_2);
  }
  if ((bVar2) && (iVar8 != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar3) && (iVar7 != 0)) {
    FUN_0056f130();
  }
  if ((int *)*param_2 != (int *)0x0) {
    uVar5 = (**(code **)(*(int *)*param_2 + 0x14))();
    uVar6 = (**(code **)(*(int *)*param_2 + 0x18))();
    if (((uVar5 & 0xffff) != 0) && ((uVar6 & 0xffff) != 0)) {
      *(float *)(param_1 + 0x144) = (float)((uVar5 & 0xffff) / (uVar6 & 0xffff));
    }
  }
  FUN_0056e870();
  return;
}

