// FUN_00415dc0 at 00415dc0

undefined4 __thiscall FUN_00415dc0(void *this,int *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  float10 fVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  bVar1 = FUN_004156d7(pcVar2);
  *(byte *)(*(int *)((int)this + 4) + 0x60) = bVar1;
  bVar1 = FUN_00415798("");
  *(byte *)(*(int *)((int)this + 4) + 0x61) = bVar1;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0x40) = 0;
  while( true ) {
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    if (pcVar2 == (char *)0x0) break;
    iVar3 = __stricmp(pcVar2,"Comp");
    if (iVar3 == 0) {
      pcVar4 = (char *)(**(code **)(*param_1 + 4))();
      bVar1 = FUN_00415798(pcVar4);
      *(byte *)(*(int *)((int)this + 4) + 0x61) = bVar1;
    }
    iVar3 = __stricmp(pcVar2,"Offset");
    if (iVar3 == 0) {
      fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 0x38) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 0x3c) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 0x40) = (float)fVar5;
    }
  }
  return 1;
}

