// FUN_0047fc14 at 0047fc14

int FUN_0047fc14(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = *(int *)(*param_1 + 4);
  while (iVar5 != 0) {
    bVar1 = FUN_00457dbd((char *)*param_2,*(char **)(iVar5 + 0x10));
    if (bVar1) {
      iVar4 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
  }
  iVar3 = *param_1;
  iVar5 = *(int *)(*param_1 + 4);
  while (iVar5 != 0) {
    bVar1 = FUN_00457dbd(*(char **)(iVar5 + 0x10),(char *)*param_2);
    if (bVar1) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    else {
      iVar3 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
  }
  iVar5 = 0;
  iVar2 = iVar3;
  while (iVar2 != iVar4) {
    iVar2 = FUN_0040ce35();
    iVar5 = iVar5 + 1;
  }
  if ((iVar3 == *(int *)(*param_1 + 8)) && (iVar4 == *param_1)) {
    FUN_0047fcbc();
  }
  else {
    while (iVar3 != iVar4) {
      iVar3 = FUN_0040ce35();
      FUN_0047fd2d(param_1);
    }
  }
  return iVar5;
}

