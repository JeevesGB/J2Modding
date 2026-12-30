// FUN_004b413e at 004b413e

undefined4 __fastcall FUN_004b413e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uStack00000004;
  
  uVar1 = FUN_0056a1a0("DIFFICULTYMODE",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("IMAGEBOX01",0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = FUN_004a99a3();
  puVar3 = FUN_004ac8b5(iVar2);
  iVar2 = puVar3[6];
  if (iVar2 == 3) {
    FUN_00548270("RaceLab_CircuitModeFlag");
  }
  else if (iVar2 == 0xb) {
    FUN_00548270("RaceLab_DriftraceModeFlag");
  }
  else if (iVar2 == 8) {
    FUN_00548270("RaceLab_DriftModeFlag");
  }
  else if (iVar2 == 0xc) {
    FUN_00548270("RaceLab_King_DriftModeFlag");
  }
  else {
    if (iVar2 != 10) goto LAB_004b41fc;
    FUN_00548270("RaceLab_double_DriftModeFlag");
  }
  FUN_00569df0(1);
LAB_004b41fc:
  uStack00000004 = 0;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x194) - *(int *)(*(int *)(param_1 + 0xc) + 400) >> 2 != 0)
  {
    do {
      iVar2 = FUN_00553e50(*(int *)(param_1 + 0xc));
      if (*(float *)(iVar2 + 0x10c) == (float)(int)puVar3[7]) {
        FUN_00555530(uStack00000004);
      }
      uStack00000004 = uStack00000004 + 1;
    } while (uStack00000004 <
             (uint)(*(int *)(*(int *)(param_1 + 0xc) + 0x194) -
                    *(int *)(*(int *)(param_1 + 0xc) + 400) >> 2));
  }
  FUN_00418ad5(*(int *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x34) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x60) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x30) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x5c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x18) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x44) = 0x3e4ccccd;
  return 1;
}

