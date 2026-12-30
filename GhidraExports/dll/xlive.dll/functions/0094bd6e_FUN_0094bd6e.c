// FUN_0094bd6e at 0094bd6e

void __fastcall FUN_0094bd6e(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc0);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}

