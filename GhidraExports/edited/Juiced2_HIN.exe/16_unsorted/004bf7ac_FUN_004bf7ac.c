// FUN_004bf7ac at 004bf7ac

void FUN_004bf7ac(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  iVar1 = FUN_004a99a3();
  iVar1 = *(int *)(iVar1 + 0x8c);
  if (param_1 == 0) {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffff9ff | 0x100;
  }
  else {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffff8ff;
  }
  return;
}

