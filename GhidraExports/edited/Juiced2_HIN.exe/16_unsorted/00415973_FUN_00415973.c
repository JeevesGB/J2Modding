// FUN_00415973 at 00415973

undefined4 __thiscall FUN_00415973(void *this,int *param_1)

{
  uint *puVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  float10 fVar6;
  
  *(undefined4 *)((int)this + 8) = 1;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  bVar2 = FUN_004156d7(pcVar3);
  *(byte *)(*(int *)((int)this + 4) + 0x5c) = bVar2;
  bVar2 = FUN_00415798("");
  *(byte *)(*(int *)((int)this + 4) + 0x5d) = bVar2;
  *(undefined4 *)(*(int *)((int)this + 4) + 4) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 8) = 0;
  *(undefined4 *)(*(int *)((int)this + 4) + 0xc) = 0;
  puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
  *puVar1 = *puVar1 & 0xfffffdff;
  puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
  *puVar1 = *puVar1 & 0xfffffeff;
  while( true ) {
    pcVar3 = (char *)(**(code **)(*param_1 + 4))();
    if (pcVar3 == (char *)0x0) break;
    iVar4 = __stricmp(pcVar3,"Comp");
    if (iVar4 == 0) {
      pcVar5 = (char *)(**(code **)(*param_1 + 4))();
      bVar2 = FUN_00415798(pcVar5);
      *(byte *)(*(int *)((int)this + 4) + 0x5d) = bVar2;
    }
    iVar4 = __stricmp(pcVar3,"Offset");
    if (iVar4 == 0) {
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 4) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 8) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)(*(int *)((int)this + 4) + 0xc) = (float)fVar6;
    }
  }
  return 1;
}

