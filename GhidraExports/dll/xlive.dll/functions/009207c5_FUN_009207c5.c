// FUN_009207c5 at 009207c5

int FUN_009207c5(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20 [5];
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = 0;
  puVar2 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,&local_24);
  if (-1 < iVar1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_c;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_8;
    }
    iVar1 = 0;
  }
  return iVar1;
}

