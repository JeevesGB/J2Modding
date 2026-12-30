// FUN_0085e4e7 at 0085e4e7

/* WARNING: Removing unreachable block (ram,0x0085e5ff) */
/* WARNING: Removing unreachable block (ram,0x0085e60f) */
/* WARNING: Removing unreachable block (ram,0x0085e618) */
/* WARNING: Removing unreachable block (ram,0x0085e61b) */
/* WARNING: Removing unreachable block (ram,0x0085e60b) */
/* WARNING: Removing unreachable block (ram,0x0085e629) */
/* WARNING: Removing unreachable block (ram,0x0085e636) */
/* WARNING: Removing unreachable block (ram,0x0085e641) */
/* WARNING: Removing unreachable block (ram,0x0085e63d) */
/* WARNING: Removing unreachable block (ram,0x0085e631) */
/* WARNING: Removing unreachable block (ram,0x0085e644) */

void __thiscall FUN_0085e4e7(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4933;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_4 + 0x11) != '\0') {
    local_38 = 0xf;
    local_3c = 0;
    local_4c = 0;
    FUN_0083d6a3("invalid map/set<T> iterator",0x1b);
    local_4 = 0;
    FUN_0083dafe(local_50);
    local_34[0] = std::out_of_range::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_009d885c);
  }
  FUN_00849017(DAT_00a647e0 ^ (uint)&stack0xffffff9c);
  piVar6 = (int *)*param_4;
  if (*(char *)((int)piVar6 + 0x11) == '\0') {
    if (*(char *)(param_4[2] + 0x11) == '\0') {
      piVar6 = (int *)param_4[2];
    }
  }
  else {
    piVar6 = (int *)param_4[2];
  }
  piVar5 = (int *)param_4[1];
  if (*(char *)((int)piVar6 + 0x11) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_4) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_4) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar1 == param_4) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar6 + 0x11) == '\0') {
      piVar3 = (int *)FUN_00848ffb(piVar6);
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_4) {
    if (*(char *)((int)piVar6 + 0x11) == '\0') {
      uVar4 = FUN_0083eadd(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_4[4] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[4] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar3 + 4) = 0;
            FUN_008455c1(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(*piVar5 + 0x10) != '\x01') || (*(char *)(piVar5[2] + 0x10) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x10) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x10) = 1;
                *(undefined1 *)(piVar5 + 4) = 0;
                FUN_0085b623(piVar5);
                piVar5 = (int *)piVar3[2];
              }
              *(char *)(piVar5 + 4) = (char)piVar3[4];
              *(undefined1 *)(piVar3 + 4) = 1;
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              FUN_008455c1(piVar3);
              break;
            }
LAB_0085e711:
            *(undefined1 *)(piVar5 + 4) = 0;
          }
        }
        else {
          if ((char)piVar5[4] == '\0') {
            *(undefined1 *)(piVar5 + 4) = 1;
            *(undefined1 *)(piVar3 + 4) = 0;
            FUN_0085b623(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x11) == '\0') {
            if ((*(char *)(piVar5[2] + 0x10) == '\x01') && (*(char *)(*piVar5 + 0x10) == '\x01'))
            goto LAB_0085e711;
            if (*(char *)(*piVar5 + 0x10) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x10) = 1;
              *(undefined1 *)(piVar5 + 4) = 0;
              FUN_008455c1(piVar5);
              piVar5 = (int *)*piVar3;
            }
            *(char *)(piVar5 + 4) = (char)piVar3[4];
            *(undefined1 *)(piVar3 + 4) = 1;
            *(undefined1 *)(*piVar5 + 0x10) = 1;
            FUN_0085b623(piVar3);
            break;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 4) = 1;
  }
  FUN_005431b5(param_4);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  ExceptionList = local_c;
  return;
}

