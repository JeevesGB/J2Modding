// FUN_0055bed0 at 0055bed0

undefined4 __thiscall FUN_0055bed0(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  void *this_00;
  char *pcVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  char acStack_28 [36];
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar4 = acStack_28;
  do {
    cVar1 = *pcVar2;
    *pcVar4 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  piVar3 = FUN_00571db0();
  this_00 = (void *)FUN_0056e300(0x29c,0x10,0,0,piVar3);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00548e10(this_00,(float)fVar5,(float)fVar6,(float)fVar7,(float)fVar8);
  }
  *(int **)((int)this + 0xc) = piVar3;
  *(undefined4 *)((int)this + 0x10) = 3;
  FUN_0056a5c0((int)piVar3);
  return 1;
}

