// FUN_0050c067 at 0050c067

undefined4 __fastcall FUN_0050c067(int param_1)

{
  int *piVar1;
  int iVar2;
  int aiStack_14 [4];
  
  (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8) + 4))(param_1 + 0xf4);
  aiStack_14[1] = 0;
  FUN_004181f5();
  FUN_0042a282((int)aiStack_14);
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x8c));
  }
  iVar2 = 2;
  do {
    FUN_0056f0d0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004c08fa();
  piVar1 = (int *)FUN_0049d673();
  FUN_005b06e0(*(void **)(*piVar1 + 0x24),0x455ac000);
  FUN_0040c332(aiStack_14);
  return 1;
}

