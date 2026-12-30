// FUN_004f81d3 at 004f81d3

undefined4 FUN_004f81d3(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  puVar2 = param_1;
  FUN_004f7cc4();
  puVar2[0x1b] = 1;
  FUN_004f6f78();
  FUN_004f4b92();
  iVar4 = DAT_007a08e8;
  puVar2[6] = 0;
  puVar2[0x11] = 0;
  puVar2[10] = 0;
  local_8 = 0;
  *(undefined2 *)((int)puVar2 + 0x4e) = 3;
  *(undefined1 *)(puVar2 + 9) = 1;
  (**(code **)**(undefined4 **)(iVar4 + 0x28))(&local_c,param_2,0);
  piVar3 = (int *)FUN_0042a213();
  param_1 = (undefined4 *)CONCAT13(*piVar3 == 0,param_1._0_3_);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  if (param_1._3_1_ == '\0') {
    iVar4 = FUN_00637a30(&local_8,puVar2,(int *)&param_1);
    if (iVar4 == 0) {
      FUN_004320d2();
    }
    iVar4 = (**(code **)*param_1)(0);
    if (iVar4 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
  }
  else {
    FUN_004320d2();
    puVar2[0x1b] = 0;
  }
  uVar1 = puVar2[0x1b];
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return uVar1;
}

