// FUN_00928ee1 at 00928ee1

int FUN_00928ee1(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *local_8;
  
  iVar5 = 0;
  local_8 = (int *)0x0;
  if (DAT_00ab60bc == 0) {
    iVar1 = FUN_00923e9d(param_1,&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar4 = (int *)(param_2 + 0x2c);
    iVar1 = 0;
    uVar3 = 0;
    piVar2 = piVar4;
    do {
      if (*piVar2 == 0) break;
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
    } while (uVar3 < 8);
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 0x50))(local_8,1,0);
    }
    else {
      (**(code **)(*local_8 + 0x50))(local_8,iVar1,piVar4,*(undefined4 *)(param_2 + 0x4c));
      param_1 = 8;
      do {
        piVar2 = (int *)*piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar4 = 0;
        }
        piVar4 = piVar4 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    piVar4 = *(int **)(param_2 + 0x4c);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(param_2 + 0x4c) = 0;
    }
  }
  else {
    iVar5 = FUN_00920283(param_1,&local_8);
    if (iVar5 < 0) {
      return iVar5;
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      iVar5 = (**(code **)(*local_8 + 0x4c))(local_8,0,*(int *)(param_2 + 0x1c));
      piVar4 = *(int **)(param_2 + 0x1c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        *(undefined4 *)(param_2 + 0x1c) = 0;
      }
    }
    if (*(int *)(param_2 + 0x20) != 0) {
      iVar5 = (**(code **)(*local_8 + 0x48))(local_8,*(int *)(param_2 + 0x20));
      piVar4 = *(int **)(param_2 + 0x20);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        *(undefined4 *)(param_2 + 0x20) = 0;
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
  return iVar5;
}

