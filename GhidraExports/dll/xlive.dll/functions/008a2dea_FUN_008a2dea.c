// FUN_008a2dea at 008a2dea

int __thiscall FUN_008a2dea(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = 0;
    if (*(uint *)(param_1 + 8) != 0) {
      piVar1 = *(int **)(param_1 + 0xc);
      do {
        if (((*piVar1 != 0) && ((uint)piVar1[2] <= param_2)) &&
           (param_2 < (uint)(piVar1[1] + piVar1[2]))) {
          return (param_2 - piVar1[2]) * 0x88 + *piVar1;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 3;
      } while (uVar2 < *(uint *)(param_1 + 8));
    }
  }
  return 0;
}

