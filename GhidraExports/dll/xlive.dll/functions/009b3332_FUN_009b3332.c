// FUN_009b3332 at 009b3332

void __thiscall FUN_009b3332(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x2e4);
  piVar2 = (int *)*piVar3;
  if ((piVar2 != piVar3) && (piVar2 != (int *)0x0)) {
    while (0x7fffffff < (uint)(piVar2[0xb] - *(int *)(param_2 + 0x3c))) {
      piVar2 = (int *)*piVar2;
      if ((piVar2 == piVar3) || (piVar2 == (int *)0x0)) goto LAB_009b3366;
    }
    if (piVar2 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_2 + 0x10);
      *puVar1 = piVar2;
      *(int *)(param_2 + 0x14) = piVar2[1];
      *(undefined4 **)piVar2[1] = puVar1;
      piVar2[1] = (int)puVar1;
      return;
    }
  }
LAB_009b3366:
  puVar1 = (undefined4 *)(param_2 + 0x10);
  *puVar1 = piVar3;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x2e8);
  **(int **)(param_1 + 0x2e8) = (int)puVar1;
  *(undefined4 **)(param_1 + 0x2e8) = puVar1;
  return;
}

