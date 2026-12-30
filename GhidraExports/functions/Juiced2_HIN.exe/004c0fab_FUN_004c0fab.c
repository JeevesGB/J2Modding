// FUN_004c0fab at 004c0fab

int FUN_004c0fab(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_004c13d9(param_2);
  FUN_004c15be((int *)(param_1 + 0x10),param_2 + 4);
  FUN_0047eeff();
  *(int *)(param_1 + 0x24) = param_2[9];
  *(int *)(param_1 + 0x28) = param_2[10];
  piVar2 = param_2 + 0xb;
  piVar3 = (int *)(param_1 + 0x2c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar2 = param_2 + 0x1b;
  piVar3 = (int *)(param_1 + 0x6c);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  return param_1;
}

