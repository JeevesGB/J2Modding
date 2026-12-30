// FUN_00480e8d at 00480e8d

void FUN_00480e8d(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EDI;
  uint local_8;
  
  uVar2 = 0x32;
  iVar4 = unaff_EDI;
  do {
    uVar3 = uVar2;
    FUN_004809d9(iVar4);
    iVar4 = iVar4 + 0x84;
    uVar2 = uVar3 - 1;
  } while (uVar3 - 1 != 0);
  local_8 = *(uint *)(unaff_EDI + 0x19cc) & uVar3;
  FUN_0063f760(&local_8);
  FUN_0063f760((undefined4 *)(unaff_EDI + 0x19c8));
  local_8 = *(uint *)(unaff_EDI + 0x19cc) >> 1 & uVar3;
  FUN_0063f760(&local_8);
  local_8 = 0;
  do {
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x20))(unaff_EDI + 0x19d0 + local_8,uVar3);
    FUN_0056f0d0();
    local_8 = local_8 + 1;
  } while ((int)local_8 < 0x20);
  FUN_0063f760((undefined4 *)(unaff_EDI + 0x19f0));
  return;
}

