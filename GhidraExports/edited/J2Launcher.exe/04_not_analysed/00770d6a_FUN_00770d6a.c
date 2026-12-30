// FUN_00770d6a at 00770d6a

void FUN_00770d6a(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x58);
  if ((piVar1 == (int *)0x0) || ((*piVar1 == 0 && (piVar1[1] == 0)))) {
    FUN_00770c6e(param_1,param_2,param_3);
  }
  else {
    FUN_00770c93(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  }
  return;
}

