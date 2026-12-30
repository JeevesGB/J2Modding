// FUN_004dbce0 at 004dbce0

int __thiscall FUN_004dbce0(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(uint *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  FUN_004db412(param_3);
  iVar2 = FUN_004db1b9();
  if (iVar2 != 0) goto LAB_004dbddc;
  puVar3 = (undefined4 *)FUN_00543191(0xf4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = 6;
    param_2 = 5;
    do {
      FUN_004dbb0c();
      param_2 = param_2 + -1;
    } while (-1 < (int)param_2);
  }
  *(undefined4 **)(param_1 + 0x5c) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
LAB_004dbdd3:
    iVar2 = -0x7ff8fff2;
  }
  else {
    param_2 = 0;
    do {
      iVar2 = FUN_004db44d(0x280,0,*(undefined4 *)(param_1 + 0x20));
      if (iVar2 != 0) goto LAB_004dbddc;
      iVar2 = *(int *)(param_1 + 0x5c) + param_2;
      param_2 = param_2 + 0x28;
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      *(int *)(param_1 + 0x4c) = iVar2;
    } while (param_2 < 0xf0);
    piVar1 = (int *)(*(int *)(param_1 + 0x5c) + 200);
    *(int **)(param_1 + 0x48) = piVar1;
    (**(code **)(*piVar1 + 4))(0);
    iVar2 = FUN_00543191(0x34);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004dbb42();
    }
    *(int *)(param_1 + 0x44) = iVar2;
    if (iVar2 == 0) goto LAB_004dbdd3;
    iVar2 = FUN_004db535(0x280,0,2,param_3);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_004dbddc:
  FUN_004db707();
  FUN_004db1a1();
  return iVar2;
}

