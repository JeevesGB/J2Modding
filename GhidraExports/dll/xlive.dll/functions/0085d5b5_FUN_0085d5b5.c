// FUN_0085d5b5 at 0085d5b5

void __fastcall FUN_0085d5b5(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    for (; puVar2 != puVar1; puVar2 = puVar2 + 10) {
      (**(code **)*puVar2)(0);
    }
    FUN_005431b5(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

