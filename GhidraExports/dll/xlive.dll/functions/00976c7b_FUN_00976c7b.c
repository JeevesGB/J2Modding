// FUN_00976c7b at 00976c7b

undefined4 FUN_00976c7b(int param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  iVar3 = param_1;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        param_1 = 0;
        iVar4 = param_2;
        do {
          sVar2 = *(short *)(iVar4 + 4);
          puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x10) + param_1);
          if (sVar2 == 8) {
            FUN_00976c7b(*puVar5,*(undefined4 *)(iVar4 + 0xc));
LAB_00976cd5:
            *puVar5 = 0;
          }
          else if (((sVar2 != 2) && (sVar2 != 3)) && (sVar2 != 4)) {
            FUN_005430c2(*puVar5);
            goto LAB_00976cd5;
          }
          piVar1 = (int *)(iVar4 + 8);
          iVar4 = *piVar1;
          if (*piVar1 == 0) {
            iVar4 = param_2;
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 0xc;
        } while (local_8 < *(uint *)(iVar3 + 8));
      }
      FUN_005430c2(*(undefined4 *)(iVar3 + 0x10));
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    FUN_005430c2(iVar3);
  }
  return 0;
}

