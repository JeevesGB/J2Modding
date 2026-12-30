// FUN_005f1bf0 at 005f1bf0

void FUN_005f1bf0(void)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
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
    puVar8 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar8 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  iVar6 = local_18;
  iVar7 = local_1c;
  if (puVar8 != (undefined4 *)0x0) {
    FUN_005f3390(&local_18);
    iVar6 = local_18;
    if ((local_18 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_18 + 0x34) + 4) + 0x34 + local_18),
       iVar7 = iVar6, iVar4 == 0)) {
      iVar7 = 0;
    }
    bVar3 = true;
    bVar2 = true;
    local_1c = iVar7;
    FUN_005f1460(puVar8,&local_1c);
  }
  if ((bVar2) && (iVar7 != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 0x34) + 4) + 0x34 + iVar7);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar3) && (iVar6 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

