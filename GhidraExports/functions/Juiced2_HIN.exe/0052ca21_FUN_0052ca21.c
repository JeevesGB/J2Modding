// FUN_0052ca21 at 0052ca21

void __fastcall FUN_0052ca21(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x20c);
  piVar2 = *(int **)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x230) = 1;
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x208);
  return;
}

