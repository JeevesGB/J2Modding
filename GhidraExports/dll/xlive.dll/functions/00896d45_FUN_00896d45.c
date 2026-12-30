// FUN_00896d45 at 00896d45

undefined4 FUN_00896d45(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_c;
  int local_8;
  
  iVar1 = *param_2;
  local_c = *(int *)(*param_1 + 8);
  local_8 = *(int *)(*param_1 + 0xc);
  param_2 = *(int **)(iVar1 + 8);
  param_1 = *(int **)(iVar1 + 0xc);
  if (*(int *)(local_8 + 0x20) == 0) {
    if (*(int *)((int)param_1 + 0x20) == 0) {
      if (*(int *)(local_c + 0x20) != 0) {
        if (*(int *)((int)param_2 + 0x20) != 0) {
          puVar4 = &param_2;
          piVar3 = &local_c;
          goto LAB_00896daa;
        }
        goto LAB_00896d7c;
      }
      if (*(int *)((int)param_2 + 0x20) == 0) goto LAB_00896da3;
    }
    uVar2 = 1;
  }
  else {
    if (*(int *)((int)param_1 + 0x20) != 0) {
LAB_00896da3:
      puVar4 = &param_1;
      piVar3 = &local_8;
LAB_00896daa:
      uVar2 = FUN_009c064c(piVar3,puVar4);
      return uVar2;
    }
LAB_00896d7c:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

