// FUN_00469b00 at 00469b00

undefined4 FUN_00469b00(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  int local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  iVar3 = FUN_004f4b59(pcVar2);
  local_28 = iVar3;
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  local_24 = (float)fVar7;
  local_20 = (**(code **)(*param_1 + 8))();
  local_1c = (**(code **)(*param_1 + 8))();
  local_10 = (**(code **)(*param_1 + 8))();
  local_18 = (**(code **)(*param_1 + 8))();
  local_c = (**(code **)(*param_1 + 8))();
  local_14 = (**(code **)(*param_1 + 8))();
  local_8 = (**(code **)(*param_1 + 8))();
  piVar5 = &local_28;
  piVar6 = (int *)(iVar3 * 0x24 + iVar1);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  return 1;
}

