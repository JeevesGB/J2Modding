// FUN_009afb4f at 009afb4f

undefined4 * FUN_009afb4f(undefined4 param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_3 < 0xfffffff8) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00a6b18c)(param_1,param_3 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 1;
      puVar1[1] = param_3;
      memcpy(puVar1 + 2,param_2,param_3);
    }
  }
  return puVar1;
}

