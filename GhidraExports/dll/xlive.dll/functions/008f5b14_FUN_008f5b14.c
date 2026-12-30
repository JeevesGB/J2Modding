// FUN_008f5b14 at 008f5b14

void __thiscall FUN_008f5b14(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x43c);
      (puVar1 != (undefined4 *)0x0 && (puVar1[1] != param_2)); puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}

