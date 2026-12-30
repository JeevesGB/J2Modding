// FUN_004d3a2f at 004d3a2f

undefined4 __thiscall FUN_004d3a2f(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *_String;
  char *pcVar5;
  
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = _String;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (((uint)((int)pcVar5 - (int)(_String + 1)) < 0x40) &&
     ((*(int *)(*(int *)((int)this + 0x18) + 0x38) - *(int *)(*(int *)((int)this + 0x18) + 0x34)) /
      0x28 != 0)) {
    iVar2 = *(int *)((int)this + 0x18);
    iVar3 = *(int *)(iVar2 + 0x38);
    iVar4 = *(int *)(iVar2 + 0x34);
    iVar2 = *(int *)(iVar2 + 0x34);
    pcVar5 = __strlwr(_String);
    FUN_0042a3f5(((iVar3 - iVar4) / 0x28) * 0x28 + iVar2 + -0x10,pcVar5);
  }
  return 1;
}

