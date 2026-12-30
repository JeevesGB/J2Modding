// FUN_009184ef at 009184ef

int __thiscall FUN_009184ef(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_6c [64];
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  iVar2 = FUN_00917b10();
  if (-1 < iVar2) {
    iVar2 = FUN_009184a9();
    puVar1 = param_2;
    if (-1 < iVar2) {
      *param_3 = 1;
      local_c = *param_2;
      FUN_00939ee9(*(undefined4 *)(param_1 + 4),param_2,local_2c);
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00938e85(*(undefined4 *)(param_1 + 4),local_6c);
        FUN_00953124(*(undefined4 *)(param_1 + 4),&param_2,local_8);
        local_1c = 0;
        local_18 = 0;
        local_14 = FUN_0055efa6();
        local_10 = FUN_0055efa6();
        param_2 = (undefined4 *)CONCAT31(param_2._1_3_,*(undefined1 *)((int)puVar1 + 7));
        param_3 = *(undefined4 **)(param_1 + 0x6c);
        if ((int)param_3 < 0) {
          param_3 = (undefined4 *)0x7fffffff;
        }
        (**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                  (local_c,local_6c,param_1 + 0x10,&local_1c,param_2,&param_3);
        FUN_00912e39();
      }
      FUN_00939f18(*(undefined4 *)(param_1 + 4),puVar1,local_2c);
      iVar2 = 0;
    }
  }
  return iVar2;
}

