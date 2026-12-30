// FUN_004f5a44 at 004f5a44

void FUN_004f5a44(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  iVar2 = FUN_004f555d();
  iVar1 = *(int *)(DAT_007992a8 + 0x48);
  if (*(int *)(DAT_007992a8 + 0x14) == 2) {
    FUN_004f631e(1);
    iVar4 = DAT_007992a4;
    *(undefined4 *)(DAT_007992a4 + 0x28) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x136c) = 4;
      piVar3 = FUN_004f49fe((int)**(char **)(param_1 + 0x3f8));
      FUN_004f62b2(extraout_ECX,(int)piVar3);
      iVar4 = *(int *)(iVar4 + 0x98);
      FUN_004f2924((uint *)(iVar1 + 4),*(int *)(iVar4 + 8),(int)*(char *)(iVar1 + 0x57),
                   *(int **)(iVar4 + 0x10));
      iVar4 = DAT_007992a4;
    }
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x136c) = 6;
      piVar3 = FUN_004f49fe((int)**(char **)(param_1 + 0xd88));
      FUN_004f62b2(extraout_ECX_00,(int)piVar3);
      FUN_004f2924((uint *)(iVar1 + 4),*(int *)(*(int *)(iVar4 + 0x98) + 8),
                   (int)*(char *)(iVar1 + 0x59),*(int **)(*(int *)(iVar4 + 0x98) + 0x10));
    }
    DAT_007992b4 = *(int *)(param_1 + 0x136c) * 0x264 + 0x4c + param_1;
    FUN_004f7c14(*(undefined1 *)(param_1 + 100));
  }
  return;
}

