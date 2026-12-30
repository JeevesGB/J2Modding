// FUN_0085bdf6 at 0085bdf6

/* WARNING: Removing unreachable block (ram,0x0085bf21) */
/* WARNING: Removing unreachable block (ram,0x0085bf32) */
/* WARNING: Removing unreachable block (ram,0x0085bf3e) */
/* WARNING: Removing unreachable block (ram,0x0085bf41) */
/* WARNING: Removing unreachable block (ram,0x0085bf2e) */
/* WARNING: Removing unreachable block (ram,0x0085bf4f) */
/* WARNING: Removing unreachable block (ram,0x0085bf5c) */
/* WARNING: Removing unreachable block (ram,0x0085bf67) */
/* WARNING: Removing unreachable block (ram,0x0085bf63) */
/* WARNING: Removing unreachable block (ram,0x0085bf57) */
/* WARNING: Removing unreachable block (ram,0x0085bf6a) */

void __thiscall FUN_0085bdf6(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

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
  if (*(char *)((int)param_4 + 0x135) != '\0') {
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
  FUN_0085b9d5(DAT_00a647e0 ^ (uint)&stack0xffffff9c);
  piVar6 = (int *)*param_4;
  if (*(char *)((int)piVar6 + 0x135) == '\0') {
    if (*(char *)(param_4[2] + 0x135) == '\0') {
      piVar6 = (int *)param_4[2];
    }
  }
  else {
    piVar6 = (int *)param_4[2];
  }
  piVar5 = (int *)param_4[1];
  if (*(char *)((int)piVar6 + 0x135) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x135) == '\0') {
      piVar3 = (int *)FUN_0085b8cc(piVar6);
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_4) {
    if (*(char *)((int)piVar6 + 0x135) == '\0') {
      uVar4 = FUN_0085b8ab(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_4[0x4d] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x4d] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x4d] == '\0') {
            *(undefined1 *)(piVar5 + 0x4d) = 1;
            *(undefined1 *)(piVar3 + 0x4d) = 0;
            FUN_0085ba6d(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x135) == '\0') {
            if ((*(char *)(*piVar5 + 0x134) != '\x01') || (*(char *)(piVar5[2] + 0x134) != '\x01'))
            {
              if (*(char *)(piVar5[2] + 0x134) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x134) = 1;
                *(undefined1 *)(piVar5 + 0x4d) = 0;
                FUN_0085b8ec(piVar5);
                piVar5 = (int *)piVar3[2];
              }
              *(char *)(piVar5 + 0x4d) = (char)piVar3[0x4d];
              *(undefined1 *)(piVar3 + 0x4d) = 1;
              *(undefined1 *)(piVar5[2] + 0x134) = 1;
              FUN_0085ba6d(piVar3);
              break;
            }
LAB_0085c095:
            *(undefined1 *)(piVar5 + 0x4d) = 0;
          }
        }
        else {
          if ((char)piVar5[0x4d] == '\0') {
            *(undefined1 *)(piVar5 + 0x4d) = 1;
            *(undefined1 *)(piVar3 + 0x4d) = 0;
            FUN_0085b8ec(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x135) == '\0') {
            if ((*(char *)(piVar5[2] + 0x134) == '\x01') && (*(char *)(*piVar5 + 0x134) == '\x01'))
            goto LAB_0085c095;
            if (*(char *)(*piVar5 + 0x134) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x134) = 1;
              *(undefined1 *)(piVar5 + 0x4d) = 0;
              FUN_0085ba6d(piVar5);
              piVar5 = (int *)*piVar3;
            }
            *(char *)(piVar5 + 0x4d) = (char)piVar3[0x4d];
            *(undefined1 *)(piVar3 + 0x4d) = 1;
            *(undefined1 *)(*piVar5 + 0x134) = 1;
            FUN_0085b8ec(piVar3);
            break;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x4d) = 1;
  }
  param_4[0x43] = (int)Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if ((int *)param_4[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_4[0x44] + 4))(param_4 + 0x45);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_4);
}

