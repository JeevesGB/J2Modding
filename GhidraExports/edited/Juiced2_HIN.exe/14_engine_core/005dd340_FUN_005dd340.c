// FUN_005dd340 at 005dd340

void FUN_005dd340(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      if ((*(uint *)(iVar4 + 0x20) & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar4 + 0x24);
      }
      iVar2 = *(int *)(iVar4 + 0x28);
      if (((*(uint *)(iVar4 + 0x20) & 4) != 0) && (iVar3 = *(int *)(iVar4 + 0x34), iVar3 != 0)) {
        *(undefined4 *)(iVar4 + 0x34) = 0;
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar7 = uVar7 + 1;
      iVar4 = iVar6 + iVar2 * 8 + 0x34 + iVar4;
    } while (uVar7 < *(uint *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 4));
  }
  return;
}

