// FUN_00634730 at 00634730

void FUN_00634730(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  bVar2 = false;
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    puVar4 = (undefined4 *)(local_4 + 8 + local_8);
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    puVar4 = (undefined4 *)(local_4 + 0x80020 + local_8);
  }
  local_4 = local_4 + 0x20;
  iVar3 = local_18;
  if (puVar4 != (undefined4 *)0x0) {
    bVar2 = true;
    FUN_00694c90(&local_18);
    iVar3 = local_18;
    if ((local_18 == 0) ||
       (iVar1 = FUN_0056f040(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18), iVar1 == 0)) {
      FUN_00634670(puVar4,0);
    }
    else {
      FUN_00634670(puVar4,iVar3);
    }
  }
  if ((bVar2) && (iVar3 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

