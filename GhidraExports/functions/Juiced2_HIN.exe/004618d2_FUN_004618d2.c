// FUN_004618d2 at 004618d2

int * FUN_004618d2(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined **local_174;
  int *local_170;
  undefined4 local_16c [88];
  int local_c;
  int local_8;
  
  piVar1 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  piVar5 = param_1 + 4;
  *piVar5 = 0;
  param_1[5] = 6;
  piVar2 = FUN_00638b50(&local_c);
  FUN_00639400((int *)*piVar2,(int *)&param_1,"cardecals",0,0,3);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  FUN_0040c332(&local_c);
  FUN_0047f86a();
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  piVar1[1] = 0x57;
  iVar3 = FUN_00401086(0x414);
  uVar6 = 0;
  *piVar1 = iVar3;
  if (piVar1[1] != 0) {
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)(*piVar1 + iVar3);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar6 < (uint)piVar1[1]);
  }
  puVar4 = (undefined4 *)*piVar5;
  piVar1[3] = 0;
  local_8 = 0;
  (**(code **)*puVar4)(&local_c,"decals.txt",0);
  piVar5 = (int *)FUN_0042a213();
  param_1 = (int *)CONCAT13(*piVar5 == 0,param_1._0_3_);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (param_1._3_1_ == '\0') {
    local_174 = CarDecalParser::vftable;
    local_170 = piVar1;
    puVar4 = local_16c;
    for (iVar3 = 0x57; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar3 = FUN_00637a30(&local_8,&local_174,(int *)&param_1);
    if (iVar3 != 0) {
      (**(code **)*param_1)(0);
      FUN_0056f0d0();
    }
    local_174 = IJETParseCallback::vftable;
  }
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return piVar1;
}

