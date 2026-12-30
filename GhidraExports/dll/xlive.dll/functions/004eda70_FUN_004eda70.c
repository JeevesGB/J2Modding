// FUN_004eda70 at 004eda70

void __thiscall FUN_004eda70(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_005440a4();
  }
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = param_2[1];
  piVar3 = param_2 + 2;
  piVar4 = (int *)(param_1 + 0xc);
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  iVar1 = 0xc;
  *(undefined2 *)(param_1 + 0x23c) = 0;
  puVar2 = (undefined2 *)(param_1 + 0x33c);
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x80;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  memset((void *)(param_1 + 0xf3c),0,0x4000);
  iVar1 = FUN_004eca26();
  if (-1 < iVar1) {
    FUN_004ed99f();
  }
  return;
}

