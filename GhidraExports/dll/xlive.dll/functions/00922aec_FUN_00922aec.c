// FUN_00922aec at 00922aec

undefined4 FUN_00922aec(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_30;
  undefined4 local_2c [10];
  
  local_30 = 0;
  puVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),&local_30);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_30;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_2c[0];
  }
  return 0;
}

