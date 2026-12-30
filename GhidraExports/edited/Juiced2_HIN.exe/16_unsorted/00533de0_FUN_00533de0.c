// FUN_00533de0 at 00533de0

undefined4 __thiscall FUN_00533de0(void *this,int *param_1)

{
  char cVar1;
  char *_String;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  _String = (char *)(**(code **)(*param_1 + 4))();
  iVar4 = **(int **)((int)this + 0x1c);
  pcVar2 = __strupr(_String);
  uVar3 = (**(code **)(iVar4 + 0x60))(pcVar2);
  (**(code **)(**(int **)((int)this + 0xa0) + 0x24))(uVar3,*(undefined4 *)((int)this + 0xa8));
  if (*(int *)((int)this + 0xa4) != 0) {
    iVar4 = FUN_00535a20();
    *(int *)((int)this + 0x28) = iVar4;
    cVar1 = *_String;
    pcVar2 = (char *)(*(int *)(*(int *)((int)this + 0xa4) + 0x80) + 0x28 + iVar4 * 0x48);
    for (iVar4 = 0x20; (cVar1 != '\0' && (iVar4 != 0)); iVar4 = iVar4 + -1) {
      *pcVar2 = *_String;
      _String = _String + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *_String;
    }
    *pcVar2 = '\0';
  }
  return 1;
}

