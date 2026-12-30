// FUN_008ae557 at 008ae557

undefined4 __thiscall FUN_008ae557(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_24 [16];
  int local_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_008ace5f();
      goto LAB_008ae616;
    }
    if (iVar1 != 3) goto LAB_008ae616;
  }
  iVar1 = param_1[2];
  param_1[0x21] = *(int *)(iVar1 + 0x7cc);
  param_1[0x22] = *(int *)(iVar1 + 2000);
  param_1[0x23] = *(int *)(iVar1 + 0x7d4);
  param_1[0x24] = *(int *)(iVar1 + 0x7d8);
  piVar2 = (int *)FUN_00539010(local_24,*(undefined4 *)(iVar1 + 0x850),
                               *(undefined4 *)(iVar1 + 0x854));
  local_14 = *piVar2;
  iStack_10 = piVar2[1];
  iStack_c = piVar2[2];
  iStack_8 = piVar2[3];
  param_1[0x1d] = local_14;
  param_1[0x1e] = iStack_10;
  param_1[0x1f] = iStack_c;
  param_1[0x20] = iStack_8;
  if (((int *)param_1[4])[2] == 4) {
    if (param_1[0x12] == 2) {
      FUN_008ad8f1(0);
    }
  }
  else {
    (**(code **)(*(int *)param_1[4] + 0x5c))();
    FUN_008ad8f1(0);
    FUN_008ae391();
  }
  *(undefined4 *)(param_1[4] + 8) = 4;
  param_1[10] = 0;
  (**(code **)(*(int *)param_1[4] + 0x60))(param_1 + 0x1d);
  param_1[9] = 0;
  (**(code **)(*(int *)param_1[5] + 0x14))(0);
  FUN_008b10f7();
LAB_008ae616:
  if ((*param_2 == 3) && (param_1[0x1c] != 0)) {
    if (param_1[0x1b] != 0) {
      (**(code **)(*param_1 + 0xc))(param_1[0x1c],&param_2);
    }
    param_1[0x1c] = 0;
  }
  return 0;
}

