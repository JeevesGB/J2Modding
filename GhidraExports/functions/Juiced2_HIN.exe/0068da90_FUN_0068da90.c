// FUN_0068da90 at 0068da90

int * FUN_0068da90(char *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_c;
  int local_8;
  int *local_4;
  
  iVar5 = 0;
  local_4 = (int *)0x0;
  local_c = 0;
  piVar3 = FUN_0068dc60(&local_8,(int *)0x0);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    iVar5 = *piVar3;
    local_c = iVar5;
  }
  if (local_8 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = local_4;
  if (iVar5 != 0) {
    piVar3 = FUN_0052fc60(&local_c,param_1);
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return piVar3;
}

