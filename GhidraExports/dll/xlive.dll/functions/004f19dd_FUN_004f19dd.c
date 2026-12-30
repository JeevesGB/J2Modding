// FUN_004f19dd at 004f19dd

undefined4 FUN_004f19dd(int param_1,int param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  _IMAGE_THUNK_DATA32 *p_Var4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  
  iVar3 = param_1;
  iVar9 = 0;
  iVar6 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    param_1 = 0;
    iVar7 = iVar6;
    puVar8 = (uint *)(iVar3 + 0xc);
    do {
      iVar6 = param_1 >> 5;
      if ((*(uint *)(iVar7 * 0x20 + 0xc + iVar3) <= *puVar8) &&
         (iVar6 = iVar7, *(uint *)(iVar9 * 0x20 + 0xc + iVar3) < *puVar8)) {
        iVar9 = param_1 >> 5;
      }
      param_1 = param_1 + 0x20;
      puVar1 = puVar8 + 6;
      iVar7 = iVar6;
      puVar8 = puVar8 + 8;
    } while (*puVar1 != 0);
  }
  iVar9 = iVar9 * 0x20 + iVar3;
  piVar2 = (int *)(iVar6 * 0x20 + 0xc + iVar3);
  p_Var4 = (_IMAGE_THUNK_DATA32 *)FUN_004f1989(*(int *)(iVar9 + 0x10) - param_2);
  uVar5 = CountOfImports(p_Var4);
  *param_4 = (*(int *)(iVar9 + 0xc) + uVar5 * 4) - *piVar2;
  *param_3 = *piVar2 - param_2;
  return 0;
}

