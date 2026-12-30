// FUN_00557ede at 00557ede

undefined4 __thiscall FUN_00557ede(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = *puVar1;
    *puVar1 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00942c3e(*(undefined4 *)(*(int *)(param_1 + 0x38) + 8),1);
  }
  if (*param_2 == puVar1[5]) {
    *param_2 = -1;
  }
  if (puVar1[3] != 0) {
    FUN_009c9ffd(*param_2);
    FUN_009424db(puVar1[3],local_20);
  }
  local_8 = puVar1[4];
  if ((code *)puVar1[6] != (code *)0x0) {
    (*(code *)puVar1[6])(*param_2,&local_8);
  }
  FUN_00557262(local_8);
  FUN_00556dfd(1);
  *param_3 = 1;
  return 0;
}

