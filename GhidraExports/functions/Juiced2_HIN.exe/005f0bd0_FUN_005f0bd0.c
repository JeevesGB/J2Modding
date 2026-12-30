// FUN_005f0bd0 at 005f0bd0

void FUN_005f0bd0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  local_2c = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_18 == 0) {
    FUN_0056e9a0(0x20);
    puVar7 = (undefined4 *)(local_8 + 8 + local_c);
    *(undefined4 *)(local_c + 0x100030) = 1;
  }
  else {
    puVar7 = (undefined4 *)(local_8 + 0x80020 + local_c);
  }
  local_8 = local_8 + 0x20;
  iVar5 = local_1c;
  iVar8 = local_24;
  if (puVar7 != (undefined4 *)0x0) {
    local_2c = *param_2;
    if (local_2c != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(local_2c + 4) + 4) + 8 + local_2c),0x4000);
    }
    FUN_005f3450((int)local_20);
    if ((local_1c == 0) ||
       (iVar5 = FUN_0056f040(*(int *)(*(int *)(local_1c + 0xe4) + 4) + 0xe4 + local_1c),
       iVar8 = local_1c, iVar5 == 0)) {
      iVar8 = 0;
    }
    bVar4 = true;
    bVar3 = true;
    bVar2 = true;
    local_24 = iVar8;
    FUN_005f0990(puVar7,(int)local_28);
    iVar5 = local_1c;
  }
  if ((bVar2) && (iVar8 != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 0xe4) + 4) + 0xe4 + iVar8);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar3) && (iVar5 != 0)) {
    FUN_0056f130();
  }
  if ((bVar4) && (local_2c != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

