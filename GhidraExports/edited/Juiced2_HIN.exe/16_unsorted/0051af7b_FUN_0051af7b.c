// FUN_0051af7b at 0051af7b

void FUN_0051af7b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x418) == 1) {
    iVar4 = FUN_00516b31(-1);
    iVar5 = FUN_0051b07e(iVar4);
    iVar2 = DAT_007992b4;
    iVar1 = DAT_007992a8;
    if ((((iVar5 == 0) && (*(int *)(DAT_007992a8 + 0x136c) == *(int *)(DAT_007992a8 + 0x1370) + -1))
        && (iVar5 = FUN_004f7790(DAT_007992b4), *(char *)(iVar2 + 0x18) == iVar5)) &&
       (((*(int *)(iVar4 + 0x960) == 0 && (*(int *)(iVar1 + 0x48) != 0)) &&
        ((**(int **)(iVar3 + 0x3d4) == 0 && (*(int *)(iVar1 + 0x18) == 10)))))) {
      FUN_0051b00d((int)**(char **)(iVar1 + 0x48),(uint)(param_2 == 0),param_1,
                   (int)**(char **)(iVar1 + 0x48));
    }
  }
  return;
}

