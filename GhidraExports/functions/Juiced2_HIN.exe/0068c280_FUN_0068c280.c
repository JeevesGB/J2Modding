// FUN_0068c280 at 0068c280

void __thiscall FUN_0068c280(void *this,int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  void *local_4;
  
  piVar2 = param_2;
  pcVar5 = &DAT_0079efc8;
  cVar3 = *(char *)(param_1 + 0x4d4);
  while (cVar3 != '\0') {
    *pcVar5 = cVar3;
    pcVar1 = pcVar5 + param_1 + -0x79eaf3;
    pcVar5 = pcVar5 + 1;
    cVar3 = *pcVar1;
  }
  *pcVar5 = '\0';
  local_4 = this;
  if (*(char *)(param_1 + 0x4d4) != '\0') {
    if (DAT_007a1020 == (int *)0x0) {
      bVar8 = param_2 != (int *)0x0;
      param_2 = (int *)0x0;
      piVar6 = piVar2;
      if (bVar8) {
        InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
      }
      FUN_0068dc60((int *)&local_4,piVar6);
      piVar6 = (int *)FUN_0044acb6();
      iVar4 = *piVar6;
      if (local_4 != (void *)0x0) {
        piVar6 = (int *)(*(int *)(*(int *)((int)local_4 + 4) + 4) + 4 + (int)local_4);
        uVar7 = InterlockedDecrement(piVar6 + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (iVar4 != 0) {
        DAT_007a1020 = FUN_0052fc60(&param_2,(char *)(param_1 + 0x4d4));
      }
      if (param_2 != (int *)0x0) {
        piVar6 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
        uVar7 = InterlockedDecrement(piVar6 + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    else {
      piVar6 = param_2;
      if (param_2 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(param_2[1] + 4) + 8 + (int)param_2));
      }
      FUN_0068db80(piVar6);
    }
  }
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
    uVar7 = InterlockedDecrement(piVar2 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

