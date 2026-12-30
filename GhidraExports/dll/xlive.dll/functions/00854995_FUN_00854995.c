// FUN_00854995 at 00854995

/* WARNING: Removing unreachable block (ram,0x00854aaa) */
/* WARNING: Removing unreachable block (ram,0x00854abb) */
/* WARNING: Removing unreachable block (ram,0x00854ac4) */
/* WARNING: Removing unreachable block (ram,0x00854ac7) */
/* WARNING: Removing unreachable block (ram,0x00854ab7) */
/* WARNING: Removing unreachable block (ram,0x00854ad5) */
/* WARNING: Removing unreachable block (ram,0x00854ae2) */
/* WARNING: Removing unreachable block (ram,0x00854aed) */
/* WARNING: Removing unreachable block (ram,0x00854ae9) */
/* WARNING: Removing unreachable block (ram,0x00854add) */
/* WARNING: Removing unreachable block (ram,0x00854af0) */

void __thiscall FUN_00854995(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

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
  if (*(char *)((int)param_4 + 0x39) != '\0') {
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
  FUN_00851453(DAT_00a647e0 ^ (uint)&stack0xffffff9c);
  piVar6 = (int *)*param_4;
  if (*(char *)((int)piVar6 + 0x39) == '\0') {
    if (*(char *)(param_4[2] + 0x39) == '\0') {
      piVar6 = (int *)param_4[2];
    }
  }
  else {
    piVar6 = (int *)param_4[2];
  }
  piVar5 = (int *)param_4[1];
  if (*(char *)((int)piVar6 + 0x39) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x39) == '\0') {
      piVar3 = (int *)FUN_00851437(piVar6);
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_4) {
    if (*(char *)((int)piVar6 + 0x39) == '\0') {
      uVar4 = FUN_008513c8(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_4[0xe] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0xe] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0xe] == '\0') {
            *(undefined1 *)(piVar5 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_0085229e(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x39) == '\0') {
            if ((*(char *)(*piVar5 + 0x38) != '\x01') || (*(char *)(piVar5[2] + 0x38) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x38) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x38) = 1;
                *(undefined1 *)(piVar5 + 0xe) = 0;
                FUN_008513e5(piVar5);
                piVar5 = (int *)piVar3[2];
              }
              *(char *)(piVar5 + 0xe) = (char)piVar3[0xe];
              *(undefined1 *)(piVar3 + 0xe) = 1;
              *(undefined1 *)(piVar5[2] + 0x38) = 1;
              FUN_0085229e(piVar3);
              break;
            }
LAB_00854bc1:
            *(undefined1 *)(piVar5 + 0xe) = 0;
          }
        }
        else {
          if ((char)piVar5[0xe] == '\0') {
            *(undefined1 *)(piVar5 + 0xe) = 1;
            *(undefined1 *)(piVar3 + 0xe) = 0;
            FUN_008513e5(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x39) == '\0') {
            if ((*(char *)(piVar5[2] + 0x38) == '\x01') && (*(char *)(*piVar5 + 0x38) == '\x01'))
            goto LAB_00854bc1;
            if (*(char *)(*piVar5 + 0x38) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x38) = 1;
              *(undefined1 *)(piVar5 + 0xe) = 0;
              FUN_0085229e(piVar5);
              piVar5 = (int *)*piVar3;
            }
            *(char *)(piVar5 + 0xe) = (char)piVar3[0xe];
            *(undefined1 *)(piVar3 + 0xe) = 1;
            *(undefined1 *)(*piVar5 + 0x38) = 1;
            FUN_008513e5(piVar3);
            break;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0xe) = 1;
  }
  param_4[4] = (int)Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if ((int *)param_4[5] != (int *)0x0) {
    (**(code **)(*(int *)param_4[5] + 4))(param_4 + 6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_4);
}

