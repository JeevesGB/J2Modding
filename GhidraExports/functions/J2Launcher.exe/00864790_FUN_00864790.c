// FUN_00864790 at 00864790

/* WARNING: Unable to track spacebase fully for stack */

int FUN_00864790(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar3 = &stack0xfffffff4;
  do {
    iVar4 = param_2;
    if (iVar4 == 0) {
      return 0;
    }
    *(int *)(puVar3 + -4) = iVar4;
    puVar2 = puVar3 + -8;
    *(undefined4 *)(puVar3 + -8) = 0x8647c1;
    param_2 = FUN_00807810();
    *(int *)(puVar2 + -4) = iVar4;
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(puVar2 + 0x10);
    puVar3 = puVar2 + -0xc;
    *(undefined4 *)(puVar2 + -0xc) = 0x8647cf;
    cVar1 = FUN_00863dc0();
  } while (cVar1 == '\0');
  return iVar4;
}

