// FUN_00842b96 at 00842b96

void __thiscall FUN_00842b96(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_2 + 0x10) != 0x7fffffff) {
    puVar1 = (undefined4 *)
             (*(int *)(param_1 + 4 + *(int *)(param_1 + 0x180) * 0x18) + *(int *)(param_2 + 0x10));
    if ((*(byte *)(param_2 + 0x20) & 4) != 0) {
      puVar1 = (undefined4 *)*puVar1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_3;
    }
  }
  return;
}

