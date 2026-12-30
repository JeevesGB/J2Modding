// FUN_00858883 at 00858883

void __fastcall FUN_00858883(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = **(int **)(param_1 + 0x224);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x224);
    if (param_1 == -0x220) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x220) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == *(int *)(param_1 + 0x224)) {
      _invalid_parameter_noinfo();
    }
    FUN_00847501(0,&DAT_004365b0);
    FUN_00851453();
  }
  iVar1 = **(int **)(param_1 + 0x1f0);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x1f0);
    if (param_1 == -0x1ec) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x1ec) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == *(int *)(param_1 + 0x1f0)) {
      _invalid_parameter_noinfo();
    }
    (**(code **)(**(int **)(iVar1 + 0x14) + 0xc))();
    FUN_00851453();
  }
  if (*(int *)(param_1 + 0x1a0) != 0) {
    FUN_0085e069();
    iVar1 = *(int *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x18) + 4))(param_1 + 0x1a4);
    }
  }
  FUN_00854106(*(undefined4 *)(*(int *)(param_1 + 0x224) + 4));
  *(int *)(*(int *)(param_1 + 0x224) + 4) = *(int *)(param_1 + 0x224);
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x224);
  *(int *)(*(int *)(param_1 + 0x224) + 8) = *(int *)(param_1 + 0x224);
  FUN_008538c8(*(undefined4 *)(*(int *)(param_1 + 0x1f0) + 4));
  *(int *)(*(int *)(param_1 + 0x1f0) + 4) = *(int *)(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(int *)(*(int *)(param_1 + 0x1f0) + 8) = *(int *)(param_1 + 0x1f0);
  FUN_0085bdca();
  FUN_00857dd8(*(undefined4 *)(*(int *)(param_1 + 0x244) + 4));
  *(int *)(*(int *)(param_1 + 0x244) + 4) = *(int *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x244);
  *(int *)(*(int *)(param_1 + 0x244) + 8) = *(int *)(param_1 + 0x244);
  iVar1 = *(int *)(param_1 + 0x1fc);
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))(param_1 + 0x200);
  }
  piVar3 = *(int **)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x6c);
  }
  piVar3 = *(int **)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0xb8);
  }
  piVar3 = *(int **)(param_1 + 0x2f0);
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x2f4);
  }
  piVar3 = *(int **)(param_1 + 0x2a0);
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x2a4);
  }
  piVar3 = *(int **)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x154);
  }
  piVar3 = *(int **)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x178) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x17c);
  }
  piVar3 = *(int **)(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0x2cc);
  }
  *(undefined4 *)(param_1 + 0x314) = 2;
  *(undefined1 *)(param_1 + 0x22c) = 1;
  return;
}

