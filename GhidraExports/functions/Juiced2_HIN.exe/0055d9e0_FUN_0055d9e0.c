// FUN_0055d9e0 at 0055d9e0

undefined4 __thiscall FUN_0055d9e0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  char *pcVar7;
  float10 fVar8;
  uint auStack_58 [4];
  char acStack_48 [68];
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = (**(code **)(*param_1 + 8))();
  if (iVar3 != -1) {
    FUN_0055fe00();
  }
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar7 = acStack_48;
  do {
    cVar1 = *pcVar4;
    *pcVar7 = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar5 = (**(code **)(*param_1 + 0x10))();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*param_1 + 8))();
    if (iVar5 != -1) {
      FUN_0055fe00();
    }
  }
  else {
    iVar5 = -1;
  }
  FUN_0040c436(auStack_58);
  fVar6 = FUN_005545e0(iVar2,auStack_58,(float)fVar8,acStack_48,-1);
  if (auStack_58[0] != 0) {
    FUN_0056e3b0(auStack_58[0]);
  }
  *(int *)((int)fVar6 + 0x68) = iVar3;
  *(int *)((int)fVar6 + 0x6c) = iVar5;
  return 1;
}

