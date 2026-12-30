// FUN_00916baf at 00916baf

undefined4 __thiscall FUN_00916baf(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = 1;
  piVar1 = *(int **)(param_2 + 0x10);
  uVar2 = 0;
  if (*piVar1 == 0) {
    piVar1[1] = 1;
    piVar1[4] = *(int *)(param_1 + 0x7c);
    piVar1[2] = *(int *)(param_1 + 0x74);
    piVar1[3] = *(int *)(param_1 + 0x78);
    piVar1[5] = *(int *)(param_1 + 0x70);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

