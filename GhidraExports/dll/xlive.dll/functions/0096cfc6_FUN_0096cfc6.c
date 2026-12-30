// FUN_0096cfc6 at 0096cfc6

int FUN_0096cfc6(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00936e15(0x20);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0096ccba();
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),piVar2 + 1);
    if (iVar1 < 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    else {
      piVar2[3] = *(int *)(param_1 + 0xc);
      piVar2[4] = *(int *)(param_1 + 0xc);
      piVar2[2] = *(int *)(param_1 + 8);
      *param_2 = piVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

