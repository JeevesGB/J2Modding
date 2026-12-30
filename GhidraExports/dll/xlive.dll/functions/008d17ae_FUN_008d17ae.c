// FUN_008d17ae at 008d17ae

undefined4 __thiscall FUN_008d17ae(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),&DAT_00402c3c);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = *puVar1;
    *(undefined4 *)(param_1 + 0x18) = puVar1[1];
    *(undefined4 *)(param_1 + 0x1c) = puVar1[2];
  }
  return 0;
}

