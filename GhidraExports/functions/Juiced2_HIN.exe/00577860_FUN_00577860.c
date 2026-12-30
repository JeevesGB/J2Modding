// FUN_00577860 at 00577860

void __fastcall FUN_00577860(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x20)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8);
    (*(code *)*puVar1)(puVar1[2],puVar1 + 3);
  }
  return;
}

