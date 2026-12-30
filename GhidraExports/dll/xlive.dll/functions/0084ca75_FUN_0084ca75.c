// FUN_0084ca75 at 0084ca75

/* WARNING: Removing unreachable block (ram,0x0084cb8d) */
/* WARNING: Removing unreachable block (ram,0x0084cb9d) */
/* WARNING: Removing unreachable block (ram,0x0084cba6) */
/* WARNING: Removing unreachable block (ram,0x0084cba9) */
/* WARNING: Removing unreachable block (ram,0x0084cb99) */
/* WARNING: Removing unreachable block (ram,0x0084cbb7) */
/* WARNING: Removing unreachable block (ram,0x0084cbc4) */
/* WARNING: Removing unreachable block (ram,0x0084cbcf) */
/* WARNING: Removing unreachable block (ram,0x0084cbcb) */
/* WARNING: Removing unreachable block (ram,0x0084cbbf) */
/* WARNING: Removing unreachable block (ram,0x0084cbd2) */

void __thiscall FUN_0084ca75(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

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
  if (*(char *)((int)param_4 + 0x51) != '\0') {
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
  FUN_0084a774(DAT_00a647e0 ^ (uint)&stack0xffffff9c);
  piVar6 = (int *)*param_4;
  if (*(char *)((int)piVar6 + 0x51) == '\0') {
    if (*(char *)(param_4[2] + 0x51) == '\0') {
      piVar6 = (int *)param_4[2];
    }
  }
  else {
    piVar6 = (int *)param_4[2];
  }
  piVar5 = (int *)param_4[1];
  if (*(char *)((int)piVar6 + 0x51) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x51) == '\0') {
      piVar3 = (int *)FUN_0084a0b9(piVar6);
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_4) {
    if (*(char *)((int)piVar6 + 0x51) == '\0') {
      uVar4 = FUN_0084a09c(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_4[0x14] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x14] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x14] == '\0') {
            *(undefined1 *)(piVar5 + 0x14) = 1;
            *(undefined1 *)(piVar3 + 0x14) = 0;
            FUN_0084a6d4(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x51) == '\0') {
            if ((*(char *)(*piVar5 + 0x50) != '\x01') || (*(char *)(piVar5[2] + 0x50) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x50) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x50) = 1;
                *(undefined1 *)(piVar5 + 0x14) = 0;
                FUN_0084a722(piVar5);
                piVar5 = (int *)piVar3[2];
              }
              *(char *)(piVar5 + 0x14) = (char)piVar3[0x14];
              *(undefined1 *)(piVar3 + 0x14) = 1;
              *(undefined1 *)(piVar5[2] + 0x50) = 1;
              FUN_0084a6d4(piVar3);
              break;
            }
LAB_0084cc9f:
            *(undefined1 *)(piVar5 + 0x14) = 0;
          }
        }
        else {
          if ((char)piVar5[0x14] == '\0') {
            *(undefined1 *)(piVar5 + 0x14) = 1;
            *(undefined1 *)(piVar3 + 0x14) = 0;
            FUN_0084a722(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x51) == '\0') {
            if ((*(char *)(piVar5[2] + 0x50) == '\x01') && (*(char *)(*piVar5 + 0x50) == '\x01'))
            goto LAB_0084cc9f;
            if (*(char *)(*piVar5 + 0x50) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x50) = 1;
              *(undefined1 *)(piVar5 + 0x14) = 0;
              FUN_0084a6d4(piVar5);
              piVar5 = (int *)*piVar3;
            }
            *(char *)(piVar5 + 0x14) = (char)piVar3[0x14];
            *(undefined1 *)(piVar3 + 0x14) = 1;
            *(undefined1 *)(*piVar5 + 0x50) = 1;
            FUN_0084a722(piVar3);
            break;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x14) = 1;
  }
  FUN_0084ba86();
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_4);
}

