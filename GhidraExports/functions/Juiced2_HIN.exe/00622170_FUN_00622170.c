// FUN_00622170 at 00622170

void FUN_00622170(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_14;
  
  iVar3 = *(int *)(param_1 + 0x178);
  if ((iVar3 != 0) && (*(int **)(iVar3 + 4) == (int *)(param_1 + 0x178))) {
    if (0.0 <= *(float *)(iVar3 + 8)) {
      *(float *)(param_1 + 0x17c) = *(float *)(iVar3 + 8);
    }
    if (*(float *)(param_1 + 0x17c) == -1.0) {
      return;
    }
  }
  fStack_38 = 9.011986e-39;
  iVar3 = FUN_006048b0();
  if (iVar3 != 0) {
    fStack_38 = 9.012012e-39;
    FUN_00432078();
    iVar3 = DAT_007b3734;
    fStack_38 = *(float *)(DAT_007b3734 + 0x4c);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    fStack_40 = *(float *)(*(int *)(DAT_007b3734 + 8) + 8);
    fStack_3c = 0.0;
    (**(code **)(*piVar1 + 400))(piVar1,0);
    DAT_0079e748 = iVar3;
    FUN_0060ee70();
    (**(code **)(*DAT_007a0ee8 + 0x28))(DAT_007a0ef4,&stack0xffffffd8);
    fStack_40 = *(float *)(param_1 + 300) * local_14;
    fStack_3c = *(float *)(param_1 + 0x130) * local_14;
    fStack_38 = *(float *)(param_1 + 0x134) * local_14;
    (**(code **)(*DAT_007a0ee8 + 0x28))(DAT_007a0ef8,&fStack_40);
    iVar3 = 0;
    while( true ) {
      piVar1 = DAT_007a0ee8;
      if (DAT_007a0ee8[4] == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(DAT_007a0ee8[4] + 0x1c);
        iVar4 = FUN_005dcac0();
        iVar5 = *(int *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar5 + 0x34));
      }
      if (iVar5 <= iVar3) break;
      FUN_005da770((int)piVar1,iVar3);
      piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
      iVar3 = iVar3 + 1;
    }
    piVar1 = *(int **)(param_1 + 0x178);
    if (((piVar1 != (int *)0x0) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) &&
       (piVar1[5] == 1)) {
      (**(code **)(*piVar2 + 0x18))(piVar2,1);
      piVar1[5] = 2;
    }
  }
  return;
}

