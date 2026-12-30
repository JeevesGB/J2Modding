// FUN_005338a0 at 005338a0

void FUN_005338a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_007abebc;
  puVar1 = (undefined4 *)*DAT_007abebc;
  while (puVar3 = puVar1, puVar3 != puVar4) {
    puVar1 = (undefined4 *)*puVar3;
    if (*param_1 == puVar3[2]) {
      puVar2 = (undefined4 *)puVar3[1];
      *puVar2 = puVar1;
      puVar1[1] = puVar2;
      FUN_0056e3b0((int)puVar3);
    }
  }
  return;
}

