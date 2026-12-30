// FUN_0076e9ad at 0076e9ad

int * FUN_0076e9ad(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_007635ad(0x24,s___crypto_bn_bn_blind_c_00c84a30,0x8c);
  if (piVar1 == (int *)0x0) {
    FUN_00762a94(3,0x66,0x41,s___crypto_bn_bn_blind_c_00c84a30,0x8e);
    return (int *)0x0;
  }
  piVar3 = piVar1;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  if (param_1 != 0) {
    iVar2 = FUN_0076b467(param_1);
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0076ea16;
  }
  if (param_2 != 0) {
    iVar2 = FUN_0076b467(param_2);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
LAB_0076ea16:
      FUN_0076e8f2(piVar1);
      return (int *)0x0;
    }
  }
  piVar1[3] = param_3;
  piVar1[5] = 0x20;
  return piVar1;
}

