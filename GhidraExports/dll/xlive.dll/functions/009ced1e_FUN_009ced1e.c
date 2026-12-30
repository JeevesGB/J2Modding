// FUN_009ced1e at 009ced1e

void __thiscall FUN_009ced1e(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_009ce342(*(undefined4 *)(param_1 + 0xc));
  uVar3 = 0;
  if ((-1 < iVar1) && (*(int *)(param_1 + 0xc) != 0)) {
    do {
      piVar2 = (int *)FUN_009cdc7e(uVar3);
      iVar1 = (**(code **)(*piVar2 + 4))(param_2);
      if (iVar1 < 0) {
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  return;
}

