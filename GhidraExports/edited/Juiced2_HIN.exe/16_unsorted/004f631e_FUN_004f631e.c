// FUN_004f631e at 004f631e

void FUN_004f631e(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = DAT_007992a4;
  FUN_00466ab8(*(void **)(DAT_007992a4[param_1 * 0x20 + 6] + 0x10));
  puVar2[1] = puVar2[1] + -1;
  if (param_1 < (int)puVar2[1]) {
    puVar3 = puVar2 + param_1 * 0x20 + 2;
    do {
      param_1 = param_1 + 1;
      puVar6 = puVar3 + 0x20;
      puVar7 = puVar3;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar3 = puVar3 + 0x20;
    } while (param_1 < (int)puVar2[1]);
  }
  iVar5 = 0;
  if (0 < (int)puVar2[1]) {
    piVar4 = puVar2 + 2;
    do {
      iVar1 = piVar4[0xb];
      *piVar4 = iVar5;
      *(int **)(iVar1 + 0x274) = piVar4;
      *(int **)(*(int *)(iVar1 + 0x270) + 0x18) = piVar4;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 0x20;
    } while (iVar5 < (int)puVar2[1]);
  }
  *puVar2 = puVar2[1];
  FUN_004f7c14((char)puVar2[1]);
  return;
}

