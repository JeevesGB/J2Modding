// FUN_008a214b at 008a214b

undefined2 * __thiscall FUN_008a214b(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)(param_1 + 0x958 + param_2 * 4);
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = &DAT_00402c3c;
  }
  return puVar1;
}

