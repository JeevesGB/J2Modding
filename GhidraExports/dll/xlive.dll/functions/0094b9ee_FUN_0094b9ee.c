// FUN_0094b9ee at 0094b9ee

undefined4 FUN_0094b9ee(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_0094b7e9(*puVar1);
  puVar1[1] = uVar2;
  return 0;
}

