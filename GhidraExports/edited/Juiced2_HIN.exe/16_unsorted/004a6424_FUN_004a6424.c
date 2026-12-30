// FUN_004a6424 at 004a6424

void FUN_004a6424(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_c;
  char local_5;
  
  local_c = 0;
  piVar1 = FUN_004a50c3(&local_c);
  local_5 = *(int *)(*piVar1 + 0x1c) == 0;
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (local_5 != '\0') {
    return;
  }
  piVar1 = FUN_004a50c3(&local_c);
  local_5 = *(int *)(*piVar1 + 0xc) == 0;
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    return;
  }
  iVar2 = FUN_004a8b2b();
  iVar2 = *(int *)(iVar2 + 0x88);
  piVar1 = FUN_004a50c3(&local_c);
  if (*(int *)(*piVar1 + 0x10) == 0) {
    FUN_004a8b2b();
    iVar3 = FUN_004a94f1(iVar2);
    local_5 = '\x01';
    if (iVar3 == 0) goto LAB_004a64b3;
  }
  local_5 = '\0';
LAB_004a64b3:
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    FUN_004a8b2b();
    iVar2 = FUN_004a94f1(iVar2);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    piVar1 = FUN_004a50c3(&param_1);
    *(undefined4 *)(*piVar1 + 0x10) = 0;
  }
  else {
    piVar1 = FUN_004a50c3(&param_1);
    *(undefined4 *)(*piVar1 + 0x10) = 1;
  }
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

