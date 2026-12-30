// FUN_00627580 at 00627580

void FUN_00627580(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_c;
  float local_8;
  float local_4;
  
  if (DAT_007a0f34 != 0) {
    local_8 = DAT_007a0f44 - (float)param_1[4];
    if ((param_1[3] != 0) || ((0.0 < local_8 && (local_8 < DAT_00769564)))) {
      local_10 = param_1[6];
      local_c = param_1[7];
      local_4 = DAT_00769564;
      (**(code **)(*DAT_007a0f30 + 0x28))(DAT_007a0f34,&local_10);
      piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      iVar2 = *param_1;
      (**(code **)(*piVar1 + 400))
                (piVar1,0,*(undefined4 *)(*(int *)(iVar2 + 8) + 8),0,*(undefined4 *)(iVar2 + 0x4c));
      DAT_0079e748 = iVar2;
      FUN_0060ee70();
      uVar4 = 0;
      while (piVar1 = DAT_007a0f30, DAT_007a0f30[4] != 0) {
        iVar2 = *(int *)(DAT_007a0f30[4] + 0x1c);
        iVar3 = FUN_005dcac0();
        if (*(uint *)(iVar3 * 0x2c + 0x1c + *(int *)(iVar2 + 0x34)) <= uVar4) {
          return;
        }
        FUN_005da770((int)piVar1,uVar4);
        piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar1 + 0x144))(piVar1,1,0,param_1[5] * 4);
        uVar4 = uVar4 + 1;
      }
    }
    else if (7.5 < local_8) {
      param_1[1] = 0;
    }
  }
  return;
}

