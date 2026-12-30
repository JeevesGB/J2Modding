// FUN_00652c10 at 00652c10

void FUN_00652c10(int param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = *param_2;
  iVar4 = param_2[1] - iVar3 >> 2;
  if (*(int *)(param_1 + 0x6c) == 0) {
    uVar6 = 0;
    if (iVar4 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + uVar6 * 4);
        pcVar2 = (char *)(*(int *)(param_1 + 0x24) + iVar3);
        if (*pcVar2 == '\0') {
          *pcVar2 = '\x01';
          iVar4 = *(int *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x28) + iVar4 * 4) {
            uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
            if (iVar4 == 0) {
              uVar5 = 1;
            }
            FUN_005ceab0(uVar5);
          }
          piVar1 = *(int **)(param_1 + 0x2c);
          *(int **)(param_1 + 0x2c) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar3;
          }
        }
        iVar3 = *param_2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_2[1] - iVar3 >> 2));
      return;
    }
  }
  else {
    uVar6 = 0;
    if (iVar4 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + uVar6 * 4);
        iVar4 = iVar3 * 0x30;
        if (*(int *)(iVar4 + 0x2c + *(int *)(param_1 + 0x3c)) == 0) {
          *(undefined4 *)(iVar4 + 0x2c + *(int *)(param_1 + 0x3c)) = 1;
          iVar4 = *(int *)(param_1 + 0x58);
          if (*(int *)(param_1 + 0x54) == *(int *)(param_1 + 0x50) + iVar4 * 4) {
            uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
            if (iVar4 == 0) {
              uVar5 = 1;
            }
            FUN_005ceab0(uVar5);
          }
          piVar1 = *(int **)(param_1 + 0x54);
          *(int **)(param_1 + 0x54) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar3;
          }
        }
        iVar3 = *param_2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_2[1] - iVar3 >> 2));
    }
  }
  return;
}

