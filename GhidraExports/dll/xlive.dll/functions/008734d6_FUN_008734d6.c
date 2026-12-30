// FUN_008734d6 at 008734d6

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __thiscall
FUN_008734d6(int param_1,undefined4 param_2,char param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_54 [40];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x8734e2;
  if (0x1ffffffd < *(uint *)(param_1 + 0x1c)) {
    FUN_0083dbf3("map/set<T> too long");
    local_8 = 0;
    FUN_0083db69(local_2c);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_54,(ThrowInfo *)&DAT_009d8600);
  }
  piVar3 = (int *)FUN_008723c6(*(undefined4 *)(param_1 + 0x18),param_4,
                               *(undefined4 *)(param_1 + 0x18),param_5,0);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  piVar6 = piVar3;
  if (param_4 == *(int **)(param_1 + 0x18)) {
    (*(int **)(param_1 + 0x18))[1] = (int)piVar3;
    **(int **)(param_1 + 0x18) = (int)piVar3;
    iVar4 = *(int *)(param_1 + 0x18);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = (int)piVar3;
      if (param_4 == (int *)**(int **)(param_1 + 0x18)) {
        **(int **)(param_1 + 0x18) = (int)piVar3;
      }
      goto LAB_008735ff;
    }
    param_4[2] = (int)piVar3;
    iVar4 = *(int *)(param_1 + 0x18);
    if (param_4 != *(int **)(iVar4 + 8)) goto LAB_008735ff;
  }
  *(int **)(iVar4 + 8) = piVar3;
LAB_008735ff:
  do {
    while( true ) {
      piVar5 = piVar6 + 1;
      if (*(char *)(*piVar5 + 0x14) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0x14) = 1;
        FUN_00872950(piVar3,param_1);
        return param_2;
      }
      piVar1 = (int *)*piVar5;
      piVar2 = (int *)piVar1[1];
      if (piVar1 != (int *)*piVar2) break;
      iVar4 = piVar2[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
LAB_008735b8:
        *(undefined1 *)(piVar1 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x14) = 0;
        piVar6 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_00871b45(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
        FUN_00871304(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    iVar4 = *piVar2;
    if (*(char *)(iVar4 + 0x14) == '\0') goto LAB_008735b8;
    if (piVar6 == (int *)*piVar1) {
      FUN_00871304(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x14) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
    FUN_00871b45(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}

