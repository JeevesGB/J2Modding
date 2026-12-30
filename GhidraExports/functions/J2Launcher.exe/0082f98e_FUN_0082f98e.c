// FUN_0082f98e at 0082f98e

void __fastcall FUN_0082f98e(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)(*param_1 + 0xc);
    *piVar1 = *piVar1 + -1;
    puVar2 = operator_new(0x10);
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar3 = puVar2;
    }
    FUN_0082f92c(*param_1);
    *param_1 = (int)puVar3;
  }
  return;
}

