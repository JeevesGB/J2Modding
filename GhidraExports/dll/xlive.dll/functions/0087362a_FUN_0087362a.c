// FUN_0087362a at 0087362a

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00873704) */
/* WARNING: Removing unreachable block (ram,0x00873714) */
/* WARNING: Removing unreachable block (ram,0x0087371d) */
/* WARNING: Removing unreachable block (ram,0x00873720) */
/* WARNING: Removing unreachable block (ram,0x00873710) */
/* WARNING: Removing unreachable block (ram,0x0087372d) */
/* WARNING: Removing unreachable block (ram,0x0087373d) */
/* WARNING: Removing unreachable block (ram,0x00873748) */
/* WARNING: Removing unreachable block (ram,0x00873744) */
/* WARNING: Removing unreachable block (ram,0x00873738) */
/* WARNING: Removing unreachable block (ram,0x0087374b) */

undefined4 FUN_0087362a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_58 [40];
  undefined1 local_30 [28];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x48;
  local_8 = 0x873636;
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    FUN_0083dbf3("invalid map/set<T> iterator");
    local_8 = 0;
    FUN_0083f8e8(local_30);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_58,(ThrowInfo *)&DAT_009d885c);
  }
  FUN_00871396();
  piVar3 = (int *)*param_3;
  if (*(char *)((int)piVar3 + 0x15) == '\0') {
    if (*(char *)(param_3[2] + 0x15) == '\0') {
      piVar3 = (int *)param_3[2];
    }
  }
  else {
    piVar3 = (int *)param_3[2];
  }
  piVar4 = (int *)param_3[1];
  if (*(char *)((int)piVar3 + 0x15) == '\0') {
    piVar3[1] = (int)piVar4;
  }
  if (*(int **)(*(int *)(local_14 + 0x18) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 0x18) + 4) = piVar3;
  }
  else if ((int *)*piVar4 == param_3) {
    *piVar4 = (int)piVar3;
  }
  else {
    piVar4[2] = (int)piVar3;
  }
  if ((int *)**(undefined4 **)(local_14 + 0x18) == param_3) {
    piVar1 = piVar4;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar1 = (int *)FUN_0087134d(piVar3);
    }
    **(undefined4 **)(local_14 + 0x18) = piVar1;
  }
  if (*(int **)(*(int *)(local_14 + 0x18) + 8) == param_3) {
    piVar1 = piVar4;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar1 = (int *)FUN_008712eb(piVar3);
    }
    *(int **)(*(int *)(local_14 + 0x18) + 8) = piVar1;
  }
  iVar2 = local_14;
  if ((char)param_3[5] != '\x01') {
LAB_0087386b:
    FUN_005431b5(param_3);
    if (*(int *)(local_14 + 0x1c) != 0) {
      *(int *)(local_14 + 0x1c) = *(int *)(local_14 + 0x1c) + -1;
    }
    FUN_00872be2(param_1,param_2,param_3);
    return param_1;
  }
LAB_00873825:
  if ((piVar3 == *(int **)(*(int *)(iVar2 + 0x18) + 4)) || ((char)piVar3[5] != '\x01'))
  goto LAB_00873867;
  piVar1 = (int *)*piVar4;
  if (piVar3 == piVar1) {
    piVar1 = (int *)piVar4[2];
    if ((char)piVar1[5] == '\0') {
      *(undefined1 *)(piVar1 + 5) = 1;
      *(undefined1 *)(piVar4 + 5) = 0;
      FUN_00871b45(piVar4);
      piVar1 = (int *)piVar4[2];
      iVar2 = local_14;
    }
    if (*(char *)((int)piVar1 + 0x15) == '\0') {
      if ((*(char *)(*piVar1 + 0x14) != '\x01') || (*(char *)(piVar1[2] + 0x14) != '\x01')) {
        if (*(char *)(piVar1[2] + 0x14) == '\x01') {
          *(undefined1 *)(*piVar1 + 0x14) = 1;
          *(undefined1 *)(piVar1 + 5) = 0;
          FUN_00871304(piVar1);
          piVar1 = (int *)piVar4[2];
        }
        *(char *)(piVar1 + 5) = (char)piVar4[5];
        *(undefined1 *)(piVar4 + 5) = 1;
        *(undefined1 *)(piVar1[2] + 0x14) = 1;
        FUN_00871b45(piVar4);
        goto LAB_00873867;
      }
LAB_0087381c:
      *(undefined1 *)(piVar1 + 5) = 0;
    }
  }
  else {
    if ((char)piVar1[5] == '\0') {
      *(undefined1 *)(piVar1 + 5) = 1;
      *(undefined1 *)(piVar4 + 5) = 0;
      FUN_00871304(piVar4);
      piVar1 = (int *)*piVar4;
      iVar2 = local_14;
    }
    if (*(char *)((int)piVar1 + 0x15) == '\0') {
      if ((*(char *)(piVar1[2] + 0x14) == '\x01') && (*(char *)(*piVar1 + 0x14) == '\x01'))
      goto LAB_0087381c;
      if (*(char *)(*piVar1 + 0x14) == '\x01') {
        *(undefined1 *)(piVar1[2] + 0x14) = 1;
        *(undefined1 *)(piVar1 + 5) = 0;
        FUN_00871b45(piVar1);
        piVar1 = (int *)*piVar4;
      }
      *(char *)(piVar1 + 5) = (char)piVar4[5];
      *(undefined1 *)(piVar4 + 5) = 1;
      *(undefined1 *)(*piVar1 + 0x14) = 1;
      FUN_00871304(piVar4);
LAB_00873867:
      *(undefined1 *)(piVar3 + 5) = 1;
      goto LAB_0087386b;
    }
  }
  piVar3 = piVar4;
  piVar4 = (int *)piVar4[1];
  goto LAB_00873825;
}

