// FUN_0047a147 at 0047a147

undefined4 FUN_0047a147(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  int local_8;
  
  puVar2 = param_1;
  uVar6 = 0x3eae147b;
  puVar4 = param_1 + 9;
  iVar5 = 0x10;
  do {
    FUN_00570060((char *)(puVar4 + -8),"LPlate_GB_01");
    *puVar4 = 0x3fe66666;
    puVar4[1] = uVar6;
    puVar4[2] = uVar6;
    iVar1 = DAT_007a08e8;
    puVar4 = puVar4 + 0xb;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar2[0xb1] = 0;
  local_8 = 0;
  puVar2[0xb2] = 1;
  (**(code **)**(undefined4 **)(iVar1 + 0x28))(&local_c,"LPlateSetups.txt",0);
  piVar3 = (int *)FUN_0042a213();
  param_1 = (undefined4 *)CONCAT13(*piVar3 == 0,param_1._0_3_);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (param_1._3_1_ == '\0') {
    iVar5 = FUN_00637a30(&local_8,puVar2,(int *)&param_1);
    if (iVar5 == 0) {
      FUN_004320d2();
    }
    iVar5 = (**(code **)*param_1)(0);
    if (iVar5 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
  }
  else {
    FUN_004320d2();
    puVar2[0xb2] = 0;
  }
  uVar6 = puVar2[0xb2];
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return uVar6;
}

