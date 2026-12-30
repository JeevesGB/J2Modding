// FUN_00557bf4 at 00557bf4

void __fastcall FUN_00557bf4(int param_1)

{
  undefined4 *puVar1;
  
  DAT_00a7113c = 1;
  while (puVar1 = *(undefined4 **)(param_1 + 0x38), puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = *puVar1;
    *puVar1 = 0;
    FUN_00556dfd(1);
  }
  return;
}

