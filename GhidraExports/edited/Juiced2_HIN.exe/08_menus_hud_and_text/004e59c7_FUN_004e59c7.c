// FUN_004e59c7 at 004e59c7

undefined4 FUN_004e59c7(int param_1)

{
  byte *pbVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *this;
  int iVar3;
  int aiStack_18 [5];
  
  FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),1);
  *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x1a70) = 0;
  bVar2 = FUN_00414a46("CarVisMod");
  if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_004e5a85;
  bVar2 = FUN_00414a46("Paintshop");
  this = extraout_ECX;
  if (CONCAT31(extraout_var_00,bVar2) == 0) {
    bVar2 = FUN_00414a46("SelectCar");
    this = extraout_ECX_00;
    if (CONCAT31(extraout_var_01,bVar2) != 0) goto LAB_004e5a6f;
    bVar2 = FUN_00414a46("SelectCar1");
    this = extraout_ECX_01;
    if (CONCAT31(extraout_var_02,bVar2) != 0) goto LAB_004e5a6f;
    bVar2 = FUN_00414a46("SelectCar2");
    this = extraout_ECX_02;
    if (CONCAT31(extraout_var_03,bVar2) != 0) goto LAB_004e5a6f;
    bVar2 = FUN_00414a46("SelectCar3");
    this = extraout_ECX_03;
    if (CONCAT31(extraout_var_04,bVar2) != 0) goto LAB_004e5a6f;
    bVar2 = FUN_00414a46("SelectCarPan");
    this = extraout_ECX_04;
    if (CONCAT31(extraout_var_05,bVar2) != 0) goto LAB_004e5a6f;
    bVar2 = FUN_00414a46("CarVisModIntro");
    if (CONCAT31(extraout_var_06,bVar2) != 0) goto LAB_004e5a85;
    iVar3 = 1;
    this = extraout_ECX_05;
  }
  else {
LAB_004e5a6f:
    iVar3 = 0;
  }
  FUN_004152a3(this,"CarVisMod",iVar3,0,0);
LAB_004e5a85:
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  iVar3 = DAT_007a08e8;
  FUN_0043b8a2(DAT_007992b8,0x779ac0,*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
  FUN_004cf872(*(int *)(iVar3 + 0x4c),0,1);
  iVar3 = FUN_0056a1a0("menu",0);
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_00555b10(iVar3,"ForSale");
  }
  FUN_00555b10(iVar3,"change");
  FUN_0051d556();
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) != 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
    FUN_0040c3c2(aiStack_18);
    FUN_0040c480(aiStack_18);
    FUN_00561300(2,aiStack_18,-1);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 & 0xfe;
    FUN_0040c480(aiStack_18);
    FUN_00561300(3,aiStack_18,-1);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 & 0xfe;
    FUN_0040c480(aiStack_18);
    FUN_00561300(5,aiStack_18,-1);
    if (aiStack_18[0] != 0) {
      FUN_0056e3b0(aiStack_18[0]);
    }
  }
  FUN_004e62e9();
  return 1;
}

