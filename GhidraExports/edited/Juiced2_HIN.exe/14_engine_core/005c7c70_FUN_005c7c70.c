// FUN_005c7c70 at 005c7c70

void FUN_005c7c70(void)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar7 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar7 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  iVar6 = local_1c;
  if (puVar7 != (undefined4 *)0x0) {
    piVar3 = FUN_00418298(&local_18);
    iVar6 = *piVar3;
    if ((iVar6 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6), iVar4 == 0)) {
      iVar6 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    local_1c = iVar6;
    FUN_005c79a0(puVar7,&local_1c);
  }
  if ((bVar1) && (iVar6 != 0)) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar2) && (local_18 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

