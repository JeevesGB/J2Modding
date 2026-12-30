// FUN_006d15ab at 006d15ab

int __fastcall FUN_006d15ab(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_006d1a04();
  *(undefined4 **)(param_1 + 4) = puVar1;
  puVar1 = FUN_006d1a04();
  *(undefined4 **)(param_1 + 0x30) = puVar1;
  puVar1 = FUN_006d1a04();
  *(undefined4 **)(param_1 + 0x7c) = puVar1;
  return param_1;
}

