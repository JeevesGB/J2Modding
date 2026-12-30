// FUN_00549cc0 at 00549cc0

void FUN_00549cc0(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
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
  if (iVar4 != 0) {
    FUN_00694c90(&local_1c);
    if ((local_1c == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_1c + 4) + 4) + 4 + local_1c),
       local_18 = local_1c, iVar4 == 0)) {
      local_18 = 0;
    }
    bVar3 = true;
    bVar2 = true;
    FUN_00549b20(&local_18,&param_2);
  }
  if (bVar2) {
    FUN_0059f710();
  }
  if ((bVar3) && (local_1c != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 8) + 4) + 8 + param_2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

