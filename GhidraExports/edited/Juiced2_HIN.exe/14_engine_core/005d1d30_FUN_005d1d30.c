// FUN_005d1d30 at 005d1d30

int * FUN_005d1d30(int *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar2 = param_2;
  bVar6 = true;
  puVar5 = DAT_007ae834;
  if ((uint *)DAT_007ae834[1] != (uint *)0x0) {
    puVar4 = (uint *)DAT_007ae834[1];
    do {
      puVar5 = puVar4;
      bVar6 = *param_2 < puVar5[4];
      if (bVar6) {
        puVar4 = (uint *)puVar5[2];
      }
      else {
        puVar4 = (uint *)puVar5[3];
      }
    } while (puVar4 != (uint *)0x0);
  }
  param_2 = puVar5;
  if (bVar6) {
    if (puVar5 == (uint *)DAT_007ae834[2]) {
      piVar3 = FUN_005d1de0(&param_2,(int)puVar5,(int)puVar5);
      iVar1 = *piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = iVar1;
      return param_1;
    }
    FUN_0060c7d0();
  }
  if (param_2[4] < *puVar2) {
    piVar3 = FUN_005d1de0(&param_2,0,(int)puVar5);
    iVar1 = *piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = iVar1;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (int)param_2;
  return param_1;
}

