// FUN_0042536c at 0042536c

void FUN_0042536c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int unaff_ESI;
  int *piVar3;
  
  iVar1 = param_2;
  param_2 = 0;
  if (0 < *(int *)(unaff_ESI + 0x9204)) {
    piVar3 = (int *)(unaff_ESI + 0x9208);
    do {
      puVar2 = *(uint **)(*(int *)(iVar1 + 4) + 0xfc);
      if (puVar2 == (uint *)0x0) {
        puVar2 = (uint *)&DAT_00715997;
      }
      puVar2 = FUN_006b94b0(puVar2,(char *)*piVar3);
      if (puVar2 != (uint *)0x0) {
        FUN_0042479c(*piVar3,param_1,iVar1);
      }
      param_2 = param_2 + 1;
      piVar3 = piVar3 + 1;
    } while (param_2 < *(int *)(unaff_ESI + 0x9204));
  }
  return;
}

