// FUN_00aeed13 at 00aeed13

void FUN_00aeed13(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_414 [256];
  
  iVar1 = param_2 - param_1 >> 10;
  iVar3 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(iVar3 * 0x400 + param_1);
    do {
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -0x100;
      puVar5 = puVar4;
      puVar6 = auStack_414;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_00aeea6a(param_1,iVar3,iVar1);
    } while (0 < iVar3);
  }
  return;
}

