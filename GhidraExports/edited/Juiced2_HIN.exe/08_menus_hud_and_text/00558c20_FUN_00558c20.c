// FUN_00558c20 at 00558c20

void FUN_00558c20(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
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
    iVar3 = local_4 + 8 + local_8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar3 = local_4 + 0x80020 + local_8;
  }
  local_4 = local_4 + 0x20;
  if (iVar3 != 0) {
    FUN_00694c90(&local_1c);
    if ((local_1c == 0) ||
       (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_1c + 4) + 4) + 4 + local_1c),
       local_18 = local_1c, iVar3 == 0)) {
      local_18 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    FUN_00558950(&local_18,param_2);
  }
  if (bVar1) {
    FUN_0059f710();
  }
  if ((bVar2) && (local_1c != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

