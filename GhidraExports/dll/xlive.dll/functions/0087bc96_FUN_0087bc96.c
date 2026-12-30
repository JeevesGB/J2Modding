// FUN_0087bc96 at 0087bc96

undefined4 __thiscall FUN_0087bc96(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0xb908) != 0) {
    piVar3 = (int *)(param_1 + 0x5c);
    do {
      if ((*piVar3 == param_2) && (piVar3[1] == param_3)) {
        if (param_4 == (undefined4 *)0x0) {
          return 1;
        }
        puVar4 = (undefined4 *)(uVar2 * 0xc4 + 0x5c + param_1);
        for (iVar1 = 0x31; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_4 = *puVar4;
          puVar4 = puVar4 + 1;
          param_4 = param_4 + 1;
        }
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0x31;
    } while (uVar2 < *(uint *)(param_1 + 0xb908));
  }
  return 0;
}

