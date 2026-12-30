// FUN_00572470 at 00572470

void FUN_00572470(void)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_EAX + 4) = 0;
  piVar2 = (int *)(in_EAX + 0xc);
  iVar4 = 4;
  do {
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + piVar2[-1];
    iVar3 = *(int *)(in_EAX + 4) + *piVar2;
    *(int *)(in_EAX + 4) = iVar3;
    iVar3 = iVar3 + piVar2[1];
    *(int *)(in_EAX + 4) = iVar3;
    piVar1 = piVar2 + 2;
    piVar2 = piVar2 + 4;
    iVar4 = iVar4 + -1;
    *(int *)(in_EAX + 4) = *piVar1 + iVar3;
  } while (iVar4 != 0);
  return;
}

