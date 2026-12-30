// FUN_008ad3bd at 008ad3bd

void __fastcall FUN_008ad3bd(int param_1)

{
  undefined2 *puVar1;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xcc),1);
  puVar1 = (undefined2 *)FUN_008a1d1e();
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = &DAT_00402c3c;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 0xd4),puVar1);
  return;
}

