// FUN_005c0a30 at 005c0a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005c0a30(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  if ((_DAT_007de648 & 1) == 0) {
    _DAT_007de648 = _DAT_007de648 | 1;
    DAT_007de63c = 0;
    DAT_007de638 = 0;
    DAT_007de640 = 0;
    _atexit((_func_4879 *)&LAB_006dcfa0);
  }
  uVar8 = DAT_007de63c - DAT_007de638 >> 3;
  uVar9 = 0;
  iVar6 = DAT_007de638;
  if (uVar8 != 0) {
    do {
      iVar2 = *(int *)(iVar6 + 4 + uVar9 * 8);
      if (iVar2 != 0) {
        piVar10 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar4 = InterlockedDecrement(piVar10 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar10 + 0xc))();
          }
          FUN_0056f130();
        }
        *(undefined4 *)(iVar6 + 4 + uVar9 * 8) = 0;
        iVar6 = DAT_007de638;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar8);
  }
  piVar10 = *(int **)(param_1 + 0x30);
  DAT_007de63c = iVar6;
  if (piVar10 != *(int **)(param_1 + 0x34)) {
    do {
      pcVar3 = *(char **)*piVar10;
      pcVar5 = pcVar3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar6 = _strncmp(param_2,pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
      if (iVar6 == 0) {
        iVar6 = *piVar10;
        if (DAT_007de63c == DAT_007de638 + DAT_007de640 * 8) {
          uVar8 = ((uint)(DAT_007de640 * 3) >> 1) + 1;
          if (DAT_007de640 == 0) {
            uVar8 = 1;
          }
          FUN_0047f55c(uVar8);
        }
        iVar2 = DAT_007de63c + 8;
        if (DAT_007de63c != 0) {
          iVar6 = *(int *)(iVar6 + 8);
          piVar10 = (int *)(DAT_007de63c + 4);
          DAT_007de63c = DAT_007de63c + 8;
          *piVar10 = iVar6;
          iVar2 = DAT_007de63c;
          if (iVar6 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
            return &DAT_007de638;
          }
        }
        goto LAB_005c0b5a;
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != *(int **)(param_1 + 0x34));
  }
  piVar10 = *(int **)(param_1 + 0x20);
  iVar2 = DAT_007de63c;
  if (piVar10 != *(int **)(param_1 + 0x24)) {
    do {
      pcVar3 = *(char **)*piVar10;
      pcVar5 = pcVar3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar6 = _strncmp(param_2,pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)(**(code **)(*piVar10 + 4))();
        return puVar7;
      }
      piVar10 = piVar10 + 1;
      iVar2 = DAT_007de63c;
    } while (piVar10 != *(int **)(param_1 + 0x24));
  }
LAB_005c0b5a:
  DAT_007de63c = iVar2;
  return &DAT_007de638;
}

