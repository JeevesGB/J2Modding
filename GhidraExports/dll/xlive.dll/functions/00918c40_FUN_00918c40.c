// FUN_00918c40 at 00918c40

void __thiscall FUN_00918c40(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00918b20(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x2c));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x2c);
  if ((param_2 != 0) && (piVar4 = *(int **)(param_1 + 0x14), piVar4 != (int *)0x0)) {
    do {
      iVar1 = *(int *)*piVar4;
      iVar2 = 0;
      if ((param_2 & 2) == 0) {
        if ((param_2 & 4) != 0) {
          iVar2 = (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28)) - iVar1;
        }
      }
      else {
        iVar2 = ((*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28)) - iVar1) / 2;
      }
      for (piVar3 = (int *)((int *)*piVar4)[0xc]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
        *(int *)(*piVar3 + 0x30) = *(int *)(*piVar3 + 0x30) + iVar2;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  }
  return;
}

