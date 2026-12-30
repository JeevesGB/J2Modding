// FUN_00aeea6a at 00aeea6a

void FUN_00aeea6a(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_414 [254];
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = param_2;
  while( true ) {
    iVar3 = param_2 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    iStack_18 = (iVar3 + 0x400001) * 0x400 + param_1;
    uStack_1c = 0xaeea98;
    iVar2 = FUN_00aee6aa();
    if (iVar2 != 0) {
      iVar4 = iVar3 + 1;
    }
    puVar5 = (undefined4 *)(iVar4 * 0x400 + param_1);
    puVar6 = (undefined4 *)(param_2 * 0x400 + param_1);
    for (iVar3 = 0x100; param_2 = iVar4, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  if (iVar4 == param_3) {
    iVar4 = param_2 * 0x400;
    param_2 = param_3 + -1;
    puVar5 = (undefined4 *)((param_3 + 0x3fffff) * 0x400 + param_1);
    puVar6 = (undefined4 *)(iVar4 + param_1);
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  puVar5 = (undefined4 *)&stack0x00000010;
  puVar6 = auStack_414;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00aee848(param_1,param_2,iVar1);
  return;
}

