// FUN_004c0f61 at 004c0f61

int FUN_004c0f61(int param_1)

{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_004c13d9(in_EAX);
  FUN_004c15be((int *)(param_1 + 0x10),in_EAX + 4);
  FUN_0047eeff();
  *(int *)(param_1 + 0x24) = in_EAX[9];
  *(int *)(param_1 + 0x28) = in_EAX[10];
  piVar2 = in_EAX + 0xb;
  piVar3 = (int *)(param_1 + 0x2c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  return param_1;
}

