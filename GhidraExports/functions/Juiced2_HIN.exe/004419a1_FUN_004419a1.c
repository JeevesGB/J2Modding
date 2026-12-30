// FUN_004419a1 at 004419a1

void FUN_004419a1(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  
  piVar2 = (int *)(unaff_ESI + 0x10 + param_1 * 4);
  iVar3 = *piVar2;
  if ((*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) & 0xfffffffcU) != 0) {
    puVar1 = (uint *)(*(int *)(unaff_ESI + 0x10 + *(int *)(unaff_ESI + 0xc) * 4) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    FUN_004335c5((void *)0x0,0xff000000);
    *(int *)(unaff_ESI + 0xc) = param_1;
    puVar1 = (uint *)(*piVar2 + 0x154);
    *puVar1 = *puVar1 | 0x400;
    FUN_004335c5((void *)0x0,0xffffffff);
  }
  return;
}

