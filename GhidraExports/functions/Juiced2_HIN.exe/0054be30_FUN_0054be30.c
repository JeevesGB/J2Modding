// FUN_0054be30 at 0054be30

void FUN_0054be30(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  iVar3 = param_1;
  bVar2 = false;
  bVar1 = false;
  param_1 = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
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
  iVar4 = param_1;
  if (iVar3 != 0) {
    FUN_00694c90(&param_1);
    iVar4 = param_1;
    if ((param_1 == 0) ||
       (iVar3 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1), local_18 = iVar4,
       iVar3 == 0)) {
      local_18 = 0;
    }
    bVar2 = true;
    bVar1 = true;
    FUN_0054bc90(&local_18,param_2);
  }
  if (bVar1) {
    FUN_0059f710();
  }
  if ((bVar2) && (iVar4 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

