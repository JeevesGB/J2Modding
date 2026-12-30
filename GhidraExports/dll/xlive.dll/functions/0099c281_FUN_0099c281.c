// FUN_0099c281 at 0099c281

undefined4 FUN_0099c281(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)param_1[1] = *param_1;
  if (*(int *)param_1[1] == 0) {
    uVar1 = FUN_00973cfe(7);
    *(undefined4 *)param_1[1] = uVar1;
  }
  return 0;
}

