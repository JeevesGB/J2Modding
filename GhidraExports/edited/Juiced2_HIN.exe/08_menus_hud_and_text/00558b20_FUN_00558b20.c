// FUN_00558b20 at 00558b20

void __fastcall FUN_00558b20(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  int local_4;
  
  bVar4 = false;
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xcc) + 0xa0) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x154) & 0x2000) == 0) {
    if (*(char *)(*(int *)(iVar1 + 0x3c) + 0x174) == '\0') {
      return;
    }
    FUN_0054bf30((void *)0x0,*(int *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xcc) + 0xa0));
    return;
  }
  FUN_00569df0(1);
  if (*(int *)(param_1 + 0x1c) != 0) {
    bVar4 = true;
    piVar3 = (int *)FUN_00543040();
    bVar2 = true;
    if (*piVar3 != 0) goto LAB_00558b8a;
  }
  bVar2 = false;
LAB_00558b8a:
  if (bVar4) {
    FUN_0040c61c(&local_4);
  }
  if (!bVar2) {
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x3c) + 0xcc) + 0xa0);
  piVar3 = (int *)FUN_00543040();
  FUN_0054be30(iVar1,piVar3);
  FUN_0040c61c(&local_4);
  return;
}

