// FUN_008c8810 at 008c8810

undefined4 __thiscall FUN_008c8810(int param_1,uint *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  uVar5 = 0;
  do {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x38))(*(int **)(param_1 + 8),uVar5);
    if (iVar1 != 0) {
      local_8 = local_8 | 1 << ((byte)uVar5 & 0x1f);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  iVar1 = 0;
  piVar2 = param_3;
  if (*param_3 != 0 || param_3[1] != 0) {
    do {
      iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x3c))
                        (*(int **)(param_1 + 8),*piVar2,piVar2[1]);
      if (iVar3 != 0) {
        uVar4 = uVar4 | 1 << ((byte)iVar1 & 0x1f);
      }
      iVar1 = iVar1 + 1;
      piVar2 = param_3 + iVar1 * 2;
    } while (*piVar2 != 0 || piVar2[1] != 0);
  }
  *param_2 = local_8;
  *param_4 = uVar4;
  return 0;
}

