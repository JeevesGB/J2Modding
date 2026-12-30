// FUN_009b14f8 at 009b14f8

void FUN_009b14f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)(param_1 + 8 + param_2 * 4);
  puVar2 = (undefined4 *)*puVar1;
  puVar3 = puVar2;
  puVar4 = puVar1;
  do {
    do {
      do {
        do {
          puVar6 = puVar4;
          puVar5 = puVar3;
          puVar3 = (undefined4 *)puVar5[2];
          puVar4 = puVar5 + 2;
        } while (puVar3 != (undefined4 *)0x0);
        puVar3 = (undefined4 *)puVar5[3];
        puVar4 = puVar5 + 3;
      } while (puVar3 != (undefined4 *)0x0);
      puVar3 = (undefined4 *)puVar5[4];
      puVar4 = puVar5 + 4;
    } while (puVar3 != (undefined4 *)0x0);
    puVar3 = (undefined4 *)puVar5[5];
    puVar4 = puVar5 + 5;
  } while (puVar3 != (undefined4 *)0x0);
  *puVar1 = puVar5;
  *puVar6 = 0;
  puVar5[2] = puVar2[2];
  puVar5[3] = puVar2[3];
  puVar5[4] = puVar2[4];
  puVar5[5] = puVar2[5];
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}

