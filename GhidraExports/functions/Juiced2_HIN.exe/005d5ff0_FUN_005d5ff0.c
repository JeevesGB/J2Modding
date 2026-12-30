// FUN_005d5ff0 at 005d5ff0

undefined4 __thiscall FUN_005d5ff0(void *this,char *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *unaff_EDI;
  void *local_c [2];
  
  local_c[0] = this;
  if (*(int *)((int)this + 0x2c) == 0) {
    FUN_004320d2();
    return 0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  iVar4 = FUN_0056e300(pcVar2 + (5 - (int)(param_1 + 1)),0x10,0,0,(undefined4 *)(puVar3 + 8));
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar4 - (int)param_1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1;
  do {
    pcVar5 = pcVar2;
    pcVar2 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  builtin_strncpy(pcVar5 + (iVar4 - (int)(param_1 + 1)) + 1,".pmd",4);
  (pcVar5 + 1)[iVar4 + (4 - (int)(param_1 + 1))] = '\0';
  (**(code **)**(undefined4 **)((int)this + 0x2c))(local_c,iVar4,0);
  if (unaff_EDI == (int *)0x0) {
    FUN_0056e3b0(iVar4);
    FUN_004320d2();
  }
  else {
    FUN_0056e3b0(iVar4);
    iVar4 = FUN_005d97e0(param_2);
    if (iVar4 != 0) {
      if (unaff_EDI != (int *)0x0) {
        uVar6 = InterlockedDecrement(unaff_EDI + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*unaff_EDI + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return 1;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    uVar6 = InterlockedDecrement(unaff_EDI + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

