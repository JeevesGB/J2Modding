// FUN_0055de50 at 0055de50

undefined4 __thiscall FUN_0055de50(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  char *pcVar9;
  float10 fVar10;
  char acStack_40 [64];
  
  piVar3 = param_1;
  iVar2 = *(int *)((int)this + 0xc);
  iVar4 = (**(code **)(*param_1 + 8))();
  if (iVar4 == -1) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_0055fe00();
  }
  fVar10 = (float10)(**(code **)(*piVar3 + 0xc))();
  pcVar5 = (char *)(**(code **)(*piVar3 + 4))();
  pcVar9 = acStack_40;
  do {
    cVar1 = *pcVar5;
    *pcVar9 = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar6 = (**(code **)(*piVar3 + 0x10))();
  if (iVar6 == 0) {
    iVar6 = (**(code **)(*piVar3 + 8))();
    if (iVar6 != -1) {
      FUN_0055fe00();
    }
  }
  else {
    iVar6 = -1;
  }
  iVar7 = FUN_005702b0("stopper");
  if (iVar7 == 0) {
    fVar8 = (float)FUN_00554af0(iVar2,param_1,(float)fVar10,acStack_40);
  }
  else {
    fVar8 = FUN_00554510(iVar2,(float)fVar10,acStack_40);
  }
  *(int *)((int)fVar8 + 0x6c) = iVar6;
  *(int *)((int)fVar8 + 0x68) = iVar4;
  return 1;
}

