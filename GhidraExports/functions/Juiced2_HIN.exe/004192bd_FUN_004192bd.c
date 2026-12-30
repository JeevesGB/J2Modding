// FUN_004192bd at 004192bd

void FUN_004192bd(void)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint local_4;
  
  iVar3 = FUN_0041918c();
  piVar1 = *(int **)(in_EAX + 4 + iVar3 * 4);
  iVar3 = FUN_00416796((char *)*piVar1);
  FUN_004167f8(*(int *)(DAT_007a08e8 + 0x3c8),iVar3);
  uVar6 = (uint)*(byte *)(piVar1 + 0xb);
  uVar2 = *(uint *)(&DAT_007a1840 + iVar3 * 0x2ac);
  if (uVar6 < uVar2) {
    FUN_004320d2();
  }
  if (uVar2 + 1 < uVar6) {
    FUN_004320d2();
  }
  piVar4 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  uVar5 = 1;
  if (*piVar4 != 1) {
    *piVar4 = 1;
  }
  local_4 = 0;
  if (uVar2 != 0) {
    piVar4 = piVar1 + 0xc;
    do {
      FUN_00415323(uVar5,local_4,*piVar4,0);
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
      uVar5 = extraout_ECX;
    } while (local_4 < uVar2);
  }
  if (uVar2 < uVar6) {
    FUN_00415323(uVar5,4,piVar1[uVar6 + 0xb],0);
  }
  iVar3 = 8;
  piVar4 = piVar1;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 != -1) {
      FUN_004250f2(*piVar4);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (piVar1[9] != 0) {
    (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x28))(piVar1 + 9);
  }
  return;
}

