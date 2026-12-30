// FUN_00436e00 at 00436e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00436e00(int param_1,undefined4 *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *this;
  int iVar5;
  int *local_10;
  int *local_c [2];
  
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  FUN_00415001();
  iVar5 = DAT_007a08e8;
  DAT_00768d98 = 1;
  if (*(int *)(DAT_007a08e8 + 0x54) != 0) {
    FUN_0056f0d0();
  }
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  FUN_004f9e80(*(int *)(iVar1 + 0x3a0));
  if (*(int *)(iVar5 + 0x50) != 0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)(iVar5 + 0x50) = 0;
  piVar2 = FUN_00571db0();
  local_10 = (int *)FUN_0056e300(0x2b0,0x10,0,0,piVar2);
  if (local_10 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_c[0] = (int *)(DAT_007a08e8 + 8);
    piVar2 = FUN_0054c7f0(local_10,(int *)(DAT_007a08e8 + 4),(int *)(DAT_007a08e8 + 0xc),local_c[0],
                          (int *)(DAT_007a08e8 + 0x24),(int *)(DAT_007a08e8 + 0x14),(void *)0x8,
                          (char *)0x0,1,0,1);
  }
  *(int **)(param_1 + 0x48) = piVar2;
  FUN_00552b00((int)piVar2,param_3,&PTR_vftable_00779978);
  FUN_0054f660(*(int *)(param_1 + 0x48),param_3,0);
  FUN_004084f7();
  puVar3 = FUN_0040afe3();
  FUN_0040b365((int)puVar3);
  iVar5 = *(int *)(DAT_007a08e8 + 0x78);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
    (**(code **)(**(int **)(iVar5 + 0x1c) + 0x7c))(0);
  }
  FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
  FUN_00627550();
  piVar2 = FUN_00688ef0(this,(int *)&local_10);
  FUN_006896b0(*piVar2);
  if (local_10 != (int *)0x0) {
    FUN_0056f0d0();
    local_10 = (int *)0x0;
  }
  local_c[0] = (int *)0x0;
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00409c0e(DAT_007a08e8);
  piVar2 = (int *)(**(code **)(**(int **)(DAT_007d472c + 8) + 8))(0x10002);
  iVar5 = *piVar2;
  local_10 = (int *)0x0;
  uVar4 = (**(code **)(iVar5 + 0x10))("BaseTexture",&local_10);
  (**(code **)(iVar5 + 0x2c))(uVar4);
  FUN_0040c61c((int *)&stack0xffffffe4);
  _DAT_007a0be4 = _DAT_007a0be4 + 1;
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x7c))();
  FUN_0054ea50((void *)0x0,*(int *)(param_1 + 0x48));
  *param_2 = 0;
  if (param_4 != 0) {
    FUN_00553200((int *)&stack0xffffffe4);
    FUN_0044acb6();
    FUN_0040c332((int *)&stack0xffffffe4);
  }
  FUN_00553010();
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x7c))();
  if (param_4 == 0) {
    FUN_0041bc15();
    FUN_00426119();
    FUN_004270c4();
  }
  iVar5 = 5;
  do {
    FUN_005c9d60();
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return param_2;
}

