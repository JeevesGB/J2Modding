// FUN_009244a9 at 009244a9

void __fastcall FUN_009244a9(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x160);
  local_8 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  memset((void *)(param_1 + 0x178),0,0x40);
  memset((void *)(param_1 + 0x1b8),0,0x50);
  memset((void *)(param_1 + 0x208),0,0x40);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  memset((void *)(param_1 + 0x250),0,0x44);
  memset((void *)(param_1 + 0x294),0,0x30);
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  if (*(int *)(param_1 + 0x3a0) != 0) {
    piVar3 = *(int **)(param_1 + 0x39c);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (*(int *)(param_1 + 0x3a0) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x3a0) + 0xc);
      *piVar3 = *piVar3 + -1;
    }
    *(undefined4 *)(param_1 + 0x39c) = 0;
    *(undefined4 *)(param_1 + 0x3a0) = 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    piVar3 = *(int **)(param_1 + 0x3a4);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (*(int *)(param_1 + 0x3a8) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x3a8) + 0xc);
      *piVar3 = *piVar3 + -1;
    }
    *(undefined4 *)(param_1 + 0x3a4) = 0;
    *(undefined4 *)(param_1 + 0x3a8) = 0;
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x3dc);
  if (iVar2 != 0) {
    FUN_00936e40(iVar2);
    *(int *)(param_1 + 0x3dc) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x3b8);
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x3b8) = 0;
  piVar3 = *(int **)(param_1 + 0x3c8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x3c8) = 0;
  piVar3 = *(int **)(param_1 + 0x3d8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x3d8) = 0;
  piVar3 = *(int **)(param_1 + 0x2e8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2e8) = 0;
  piVar3 = *(int **)(param_1 + 0x2e4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2e4) = 0;
  piVar3 = *(int **)(param_1 + 0x2e0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2e0) = 0;
  piVar3 = *(int **)(param_1 + 0x2d8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2d8) = 0;
  piVar3 = *(int **)(param_1 + 0x2c4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2c4) = 0;
  piVar3 = *(int **)(param_1 + 0x2c8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2c8) = 0;
  piVar3 = *(int **)(param_1 + 0x2cc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2cc) = 0;
  piVar3 = *(int **)(param_1 + 0x2d0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2d0) = 0;
  piVar3 = *(int **)(param_1 + 0x2d4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x2d4) = 0;
  piVar3 = *(int **)(param_1 + 0x154);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x154) = 0;
  piVar3 = *(int **)(param_1 + 0x150);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x150) = 0;
  piVar3 = *(int **)(param_1 + 0x15c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x15c) = 0;
  piVar3 = *(int **)(param_1 + 0x158);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int *)(param_1 + 0x158) = 0;
  piVar3 = *(int **)(param_1 + 0x14c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x148);
  *(int *)(param_1 + 0x14c) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  *(int *)(param_1 + 0x148) = 0;
  return;
}

