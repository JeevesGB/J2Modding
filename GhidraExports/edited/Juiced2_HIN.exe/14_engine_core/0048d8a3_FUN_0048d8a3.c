// FUN_0048d8a3 at 0048d8a3

void FUN_0048d8a3(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)param_1[0x12];
  param_1[1] = *param_1;
  for (; puVar5 != (undefined4 *)param_1[0x13]; puVar5 = puVar5 + 1) {
    FUN_0042a6cb(puVar5);
  }
  pcVar2 = FUN_0048d381;
  if (*(int *)(DAT_007992a8 + 0x18) != 0xc) {
    pcVar2 = (code *)&LAB_0048d325;
  }
  FUN_00499f2f(pcVar2);
  iVar4 = 1;
  for (piVar3 = (int *)*param_1; piVar3 != (int *)param_1[1]; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    *(int *)(iVar1 + 0x17c) = iVar4;
    *(int *)(iVar1 + 0x18c) = iVar4;
    iVar4 = iVar4 + 1;
  }
  return;
}

