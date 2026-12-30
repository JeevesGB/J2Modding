// FUN_0054d7bd at 0054d7bd

undefined4 FUN_0054d7bd(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 2;
  *(undefined4 *)*piVar1 = *param_1;
  *(undefined4 *)(*piVar1 + 4) = param_1[1];
  *(undefined2 *)(*piVar1 + 8) = 0;
  *(undefined2 *)(*piVar1 + 10) = DAT_00a71058;
  return 0;
}

