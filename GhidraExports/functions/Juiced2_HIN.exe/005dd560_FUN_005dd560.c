// FUN_005dd560 at 005dd560

void FUN_005dd560(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      if ((*(byte *)(iVar4 + 0x20) & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x24);
      }
      puVar3 = (uint *)(iVar2 + 0x34 + iVar4);
      if (*(int *)(iVar4 + 0x28) != 0) {
        uVar7 = 0;
        do {
          uVar1 = *(uint *)(param_2 + 4);
          if ((*puVar3 & 0xfffffff) != 0) {
            uVar6 = *puVar3 & 0xfffffff;
            do {
              uVar1 = uVar1 + *(int *)(uVar1 + 0xc);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          *puVar3 = uVar1;
          uVar7 = uVar7 + 1;
          puVar3 = puVar3 + 2;
        } while (uVar7 < *(uint *)(iVar4 + 0x28));
      }
      if ((*(byte *)(iVar4 + 0x20) & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x24);
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x34 + iVar2 + *(int *)(iVar4 + 0x28) * 8;
    } while (uVar5 < *(uint *)(param_1 + 0xc));
  }
  return;
}

