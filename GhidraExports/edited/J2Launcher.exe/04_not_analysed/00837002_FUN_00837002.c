// FUN_00837002 at 00837002

int * FUN_00837002(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_007635ad(0xc,s___crypto_x509v3_pcy_node_c_00c9dc98,0x6a);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[2] = 0;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  if (param_1 == 0) {
LAB_00837075:
    if (param_4 != 0) {
      if (*(int *)(param_4 + 8) == 0) {
        uVar3 = FUN_00765f7b();
        *(undefined4 *)(param_4 + 8) = uVar3;
      }
      if ((*(int *)(param_4 + 8) == 0) ||
         (iVar2 = FUN_00765e2c(*(int *)(param_4 + 8),param_2), iVar2 == 0)) goto LAB_008370a0;
    }
    if (param_3 != 0) {
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    }
  }
  else {
    iVar2 = FUN_0076c1d1(*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0x2ea) {
      if (*(int *)(param_1 + 8) == 0) {
        *(int **)(param_1 + 8) = piVar1;
        goto LAB_00837075;
      }
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        uVar3 = FUN_00836fa3();
        *(undefined4 *)(param_1 + 4) = uVar3;
      }
      if ((*(int *)(param_1 + 4) != 0) &&
         (iVar2 = FUN_00765e2c(*(int *)(param_1 + 4),piVar1), iVar2 != 0)) goto LAB_00837075;
    }
LAB_008370a0:
    FUN_0076374b(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

