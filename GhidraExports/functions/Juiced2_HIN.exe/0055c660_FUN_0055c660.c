// FUN_0055c660 at 0055c660

undefined4 __thiscall FUN_0055c660(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  char acStack_28 [36];
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = acStack_28;
  do {
    cVar1 = *pcVar2;
    *pcVar5 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar9 = (float10)(**(code **)(*param_1 + 0xc))();
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x180,0x10,0,0,piVar3);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00548f90(*(void **)((int)this + 8),(float)fVar6,(float)fVar7,(float)fVar8,
                         (float)fVar9);
  }
  *(int *)((int)this + 0xc) = iVar4;
  *(undefined4 *)((int)this + 0x10) = 0xb;
  FUN_0056a5c0(iVar4);
  return 1;
}

