// FUN_00403157 at 00403157

int * FUN_00403157(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined **ppuVar5;
  
  *param_1 = 0;
  if (param_2 != 0) {
    piVar3 = (int *)FUN_005c0e50(param_2);
    if (*piVar3 != *param_1) {
      if (*piVar3 != 0) {
        FUN_0056f0c0();
      }
      iVar1 = *param_1;
      *param_1 = *piVar3;
      if (iVar1 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_00499328();
    if (*param_1 != 0) {
      *(undefined1 **)(*param_1 + 0xa0) = &LAB_004036f8;
      *(code **)(*param_1 + 0x70) = FUN_0052b76b;
      FUN_005c0850(*param_1,"Alias_AllCars",&LAB_00403278);
      FUN_005c0850(*param_1,"Alias_ReplayCar",&LAB_004032c2);
      FUN_005c0850(*param_1,"Alias_Player1Car",&LAB_00403287);
      param_2 = 0;
      if (PTR_s_gameLoad_00789804 != (undefined *)0x0) {
        ppuVar5 = &PTR_s_gameLoad_00789804;
        do {
          iVar1 = *param_1;
          iVar2 = *(int *)(iVar1 + 0x48);
          if (*(int *)(iVar1 + 0x44) == *(int *)(iVar1 + 0x40) + iVar2 * 4) {
            uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
            if (iVar2 == 0) {
              uVar4 = 1;
            }
            FUN_005ceab0(uVar4);
          }
          piVar3 = *(int **)(iVar1 + 0x44);
          *(int **)(iVar1 + 0x44) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)ppuVar5;
          }
          param_2 = param_2 + 1;
          ppuVar5 = &PTR_s_gameLoad_00789804 + param_2 * 2;
        } while (*ppuVar5 != (undefined *)0x0);
      }
      if (*(int *)(param_3 + 4) != 0) {
        FUN_0040c693();
      }
    }
  }
  return param_1;
}

