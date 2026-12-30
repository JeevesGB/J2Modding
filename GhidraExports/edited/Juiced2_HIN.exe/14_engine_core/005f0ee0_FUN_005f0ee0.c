// FUN_005f0ee0 at 005f0ee0

void FUN_005f0ee0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  bVar3 = false;
  bVar2 = false;
  local_28 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_18 == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = local_8 + 8 + local_c;
    *(undefined4 *)(local_c + 0x100030) = 1;
  }
  else {
    iVar4 = local_8 + 0x80020 + local_c;
  }
  local_8 = local_8 + 0x20;
  iVar6 = local_1c;
  iVar7 = local_24;
  if (iVar4 != 0) {
    FUN_005f3450((int)local_20);
    if ((local_1c == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_1c + 0xe4) + 4) + 0xe4 + local_1c),
       iVar7 = local_1c, iVar4 == 0)) {
      iVar7 = 0;
    }
    bVar3 = true;
    bVar2 = true;
    local_24 = iVar7;
    FUN_005f0d50((int)&local_28,param_2);
    iVar6 = local_1c;
  }
  if ((bVar2) && (iVar7 != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 0xe4) + 4) + 0xe4 + iVar7);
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

