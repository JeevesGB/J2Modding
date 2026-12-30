// FUN_0085c15b at 0085c15b

void __thiscall
FUN_0085c15b(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4a15;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xdd67c6 < *(uint *)(param_1 + 8)) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c = 0;
    FUN_0083d6a3("map/set<T> too long",0x13);
    local_4 = 0;
    FUN_0083dafe(local_50);
    local_34[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_009d8600);
  }
  piVar4 = (int *)FUN_0085bbcd(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar4;
    **(undefined4 **)(param_1 + 4) = piVar4;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar4;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
    }
  }
  else {
    *param_4 = piVar4;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar4;
    }
  }
  cVar1 = *(char *)(piVar4[1] + 0x134);
  piVar7 = piVar4;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x134) = 1;
      param_2[1] = (int)piVar4;
      *param_2 = param_1;
      ExceptionList = local_c;
      return;
    }
    piVar5 = piVar7 + 1;
    piVar2 = (int *)*piVar5;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar6 = piVar3[2];
      if (*(char *)(iVar6 + 0x134) == '\0') {
LAB_0085c2a2:
        *(undefined1 *)(piVar2 + 0x4d) = 1;
        *(undefined1 *)(iVar6 + 0x134) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x134) = 0;
        piVar7 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_0085ba6d(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x134) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x134) = 0;
        FUN_0085b8ec(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar6 = *piVar3;
      if (*(char *)(iVar6 + 0x134) == '\0') goto LAB_0085c2a2;
      if (piVar7 == (int *)*piVar2) {
        FUN_0085b8ec(piVar2);
        piVar7 = piVar2;
      }
      *(undefined1 *)(piVar7[1] + 0x134) = 1;
      *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x134) = 0;
      iVar6 = *(int *)(piVar7[1] + 4);
      piVar2 = *(int **)(iVar6 + 8);
      *(int *)(iVar6 + 8) = *piVar2;
      if (*(char *)(*piVar2 + 0x135) == '\0') {
        *(int *)(*piVar2 + 4) = iVar6;
      }
      piVar2[1] = *(int *)(iVar6 + 4);
      if (iVar6 == *(int *)(*(int *)(param_1 + 4) + 4)) {
        *(int **)(*(int *)(param_1 + 4) + 4) = piVar2;
      }
      else {
        piVar3 = *(int **)(iVar6 + 4);
        if (iVar6 == *piVar3) {
          *piVar3 = (int)piVar2;
        }
        else {
          piVar3[2] = (int)piVar2;
        }
      }
      *piVar2 = iVar6;
      *(int **)(iVar6 + 4) = piVar2;
    }
    cVar1 = *(char *)(piVar7[1] + 0x134);
  } while( true );
}

