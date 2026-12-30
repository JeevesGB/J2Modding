// FUN_0094bd97 at 0094bd97

void __fastcall FUN_0094bd97(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc4);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}

