// FUN_00469caa at 00469caa

undefined4 FUN_00469caa(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  iVar3 = __stricmp(pcVar2,"TURBO");
  if (iVar3 == 0) {
    iVar3 = 3;
  }
  else {
    iVar3 = FUN_004681ab();
  }
  iVar4 = (**(code **)(*param_1 + 0x10))();
  while (iVar4 == 0) {
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    FUN_0046835d(pcVar2);
    FUN_00468787((int *)(iVar3 * 0x18 + 0x214 + iVar1));
    iVar4 = (**(code **)(*param_1 + 0x10))();
  }
  return 1;
}

