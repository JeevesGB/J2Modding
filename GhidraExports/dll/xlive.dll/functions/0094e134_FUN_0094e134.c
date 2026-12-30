// FUN_0094e134 at 0094e134

undefined4 __thiscall FUN_0094e134(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 != 1) goto LAB_0094e1c7;
  iVar3 = piVar1[1];
  if (iVar3 == param_1[0xd]) {
    *(undefined4 *)(param_2 + 8) = 1;
    iVar3 = param_1[0x24] + 1;
LAB_0094e160:
    FUN_0094db1c(iVar3);
  }
  else {
    if (iVar3 == param_1[0xc]) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = param_1[0x24] + -1;
      goto LAB_0094e160;
    }
    if (iVar3 == param_1[0xe]) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = param_1[0x1d] + -1;
    }
    else {
      if (iVar3 != param_1[0xf]) goto LAB_0094e1c7;
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = param_1[0x1d] + 1;
    }
    FUN_0094b30c(iVar3);
    FUN_0094d9ae(0);
    FUN_0094dc0a(param_1[0x2a],param_1[0x2b]);
  }
  iVar3 = FUN_0093acd6(*param_1);
  if (iVar3 == 0) {
    FUN_00938644(*param_1);
  }
LAB_0094e1c7:
  if (*piVar1 == 0xe) {
    puVar2 = (undefined4 *)piVar1[3];
    if (piVar1[1] == param_1[0x10]) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_0094db1c(*puVar2);
    }
    else {
      if (piVar1[1] != param_1[0x11]) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      uVar4 = FUN_0094d48b(*puVar2);
      FUN_0094b30c(uVar4);
      FUN_0094d9ae(0);
      FUN_0094dc0a(param_1[0x2a],param_1[0x2b]);
    }
    iVar3 = FUN_0093acd6(*param_1);
    if (iVar3 == 0) {
      FUN_00938644(*param_1);
    }
  }
  return 0;
}

