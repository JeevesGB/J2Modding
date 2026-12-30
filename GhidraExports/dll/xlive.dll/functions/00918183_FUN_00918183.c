// FUN_00918183 at 00918183

undefined4 __thiscall FUN_00918183(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_00917c90();
    FUN_00917db2();
    *puVar1 = *(undefined4 *)(param_1 + 0x3c);
    puVar1[1] = *(undefined4 *)(param_1 + 0x44);
    puVar1[2] = *(undefined4 *)(param_1 + 0x3c);
    puVar1[3] = *(undefined4 *)(param_1 + 0x40);
  }
  return 0;
}

