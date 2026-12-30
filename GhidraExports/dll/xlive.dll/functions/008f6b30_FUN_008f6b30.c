// FUN_008f6b30 at 008f6b30

void __thiscall FUN_008f6b30(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x43c);
  if (*(int **)(param_1 + 0x43c) != param_3) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
    } while ((int *)*piVar2 != param_3);
    if (piVar2 != (int *)0x0) {
      *piVar2 = *param_3;
      goto LAB_008f6b5d;
    }
  }
  *(int *)(param_1 + 0x43c) = *param_3;
LAB_008f6b5d:
  FUN_008caa29(param_3);
  return;
}

