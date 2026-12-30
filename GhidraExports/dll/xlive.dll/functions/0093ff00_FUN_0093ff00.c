// FUN_0093ff00 at 0093ff00

int FUN_0093ff00(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0093e5b3(param_2,&param_2);
  piVar1 = param_3;
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*param_3 == 3) {
    iVar2 = param_3[1];
    if (iVar2 == 1) {
LAB_0093ff41:
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffff7;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 0) goto LAB_0093ff52;
        iVar2 = FUN_00938ac6();
        if (iVar2 == 0) goto LAB_0093ff41;
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 8;
    }
    *(int *)(param_2 + 0x3c) = piVar1[1];
    iVar2 = 0;
  }
  else {
LAB_0093ff52:
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}

