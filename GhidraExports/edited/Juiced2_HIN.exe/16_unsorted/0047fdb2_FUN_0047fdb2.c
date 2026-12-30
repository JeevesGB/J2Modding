// FUN_0047fdb2 at 0047fdb2

int FUN_0047fdb2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0048035e();
  *(undefined4 *)(iVar1 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = FUN_0047fdb2(*(int *)(param_1 + 0xc),iVar1);
    *(int *)(iVar1 + 0xc) = iVar2;
  }
  iVar4 = iVar1;
  for (iVar2 = *(int *)(param_1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    iVar3 = FUN_0048035e();
    *(int *)(iVar4 + 8) = iVar3;
    *(int *)(iVar3 + 4) = iVar4;
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar4 = FUN_0047fdb2(*(int *)(iVar2 + 0xc),iVar3);
      *(int *)(iVar3 + 0xc) = iVar4;
    }
    iVar4 = iVar3;
  }
  return iVar1;
}

