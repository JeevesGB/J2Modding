// FUN_0051c24e at 0051c24e

void FUN_0051c24e(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int aiStack_18 [5];
  
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x7c))();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x78))();
  FUN_0051682e(DAT_007992bc);
  FUN_0040c3eb(aiStack_18);
  FUN_00402ec2((size_t)aiStack_18);
  if (aiStack_18[0] != 0) {
    FUN_0056e3b0(aiStack_18[0]);
  }
  FUN_00402c51();
  puVar2 = FUN_004bf12b();
  puVar2 = puVar2 + 0x19;
  iVar4 = 0x10;
  do {
    puVar2[-4] = 2;
    puVar2[-3] = 2;
    puVar2[-2] = 2;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x15;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = FUN_004bd9fa();
  puVar2 = puVar2 + 0x19;
  iVar4 = 0x12;
  do {
    puVar2[-4] = 2;
    puVar2[-3] = 2;
    puVar2[-2] = 2;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x15;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = FUN_004be809();
  puVar2 = puVar3 + 0x1e;
  iVar4 = 0xd;
  do {
    puVar2[-4] = 2;
    puVar2[-3] = 2;
    puVar2[-2] = 2;
    *puVar2 = 0;
    iVar1 = DAT_007992b8;
    puVar2 = puVar2 + 0x15;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3[7] = puVar3[6];
  FUN_004f474c(*(int **)(*(int *)((int)DAT_007992bc + 0x74) * 0x78 + 0xc + iVar1));
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 8) = 0;
  return;
}

