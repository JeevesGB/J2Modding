// FUN_004f3497 at 004f3497

undefined4 FUN_004f3497(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int iVar6;
  
  iVar6 = 1;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  iVar3 = FUN_004f3194(pcVar2,iVar6);
  iVar6 = 1;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  iVar4 = FUN_004f3194(pcVar2,iVar6);
  iVar6 = iVar3 * 0x78 + DAT_007992b8;
  iVar1 = iVar4 * 0x78 + DAT_007992b8;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(iVar6 + 0xc) + 0x40 + iVar4 * 4) = (float)fVar5;
  *(float *)(*(int *)(iVar1 + 0xc) + 0x40 + iVar3 * 4) = (float)fVar5;
  return 1;
}

