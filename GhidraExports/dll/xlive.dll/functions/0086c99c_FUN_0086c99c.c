// FUN_0086c99c at 0086c99c

void __thiscall FUN_0086c99c(int param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  
  if ((*(int *)(param_1 + 8) != 0) && (local_8 = 0, *(int *)(param_1 + 0xc) != 0)) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar4 + 0xc + *(int *)(param_1 + 8));
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0xc);
        if (param_3 != (code *)0x0) {
          (*param_3)(param_2,*(undefined4 *)(iVar2 + 4));
        }
        if (param_4 != (code *)0x0) {
          (*param_4)(param_2,*(undefined4 *)(iVar2 + 8));
        }
        FUN_005431b5(iVar2);
        iVar2 = iVar1;
      }
      if ((param_3 != (code *)0x0) &&
         (piVar3 = (int *)(*(int *)(param_1 + 8) + iVar4), *piVar3 != 0)) {
        (*param_3)(param_2,piVar3[1]);
      }
      if ((param_4 != (code *)0x0) &&
         (piVar3 = (int *)(*(int *)(param_1 + 8) + iVar4), *piVar3 != 0)) {
        (*param_4)(param_2,piVar3[2]);
      }
      local_8 = local_8 + 1;
      *(undefined4 *)(iVar4 + *(int *)(param_1 + 8)) = 0;
      *(undefined4 *)(iVar4 + 8 + *(int *)(param_1 + 8)) = 0;
      *(undefined4 *)(iVar4 + 4 + *(int *)(param_1 + 8)) = 0;
      *(undefined4 *)(iVar4 + 0xc + *(int *)(param_1 + 8)) = 0;
      iVar4 = iVar4 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  return;
}

