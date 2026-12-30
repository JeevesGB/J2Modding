// FUN_005925d0 at 005925d0

int * FUN_005925d0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  FUN_00586910(param_1);
  FUN_00587c30(param_1,(param_2[1] - *param_2) / 0x30);
  puVar4 = (undefined4 *)*param_2;
  if (puVar4 != (undefined4 *)param_2[1]) {
    do {
      iVar1 = param_1[2];
      if (param_1[1] == iVar1 * 0x30 + *param_1) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00587c30(param_1,uVar3);
      }
      puVar2 = (undefined4 *)param_1[1];
      param_1[1] = (int)(puVar2 + 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
        *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(puVar4 + 2);
        *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar4 + 4);
        FUN_00587920(puVar4 + 6);
        iVar1 = puVar4[10];
        puVar2[10] = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
      }
      puVar4 = puVar4 + 0xc;
    } while (puVar4 != (undefined4 *)param_2[1]);
  }
  return param_1;
}

