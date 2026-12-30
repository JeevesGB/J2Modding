// FUN_004ae845 at 004ae845

bool __thiscall FUN_004ae845(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *_String;
  char *pcVar6;
  bool bVar7;
  
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = _String;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  bVar7 = (uint)((int)pcVar6 - (int)(_String + 1)) < 0x40;
  if (bVar7) {
    piVar2 = *(int **)((int)this + 4);
    iVar3 = piVar2[1];
    iVar4 = *piVar2;
    iVar5 = *piVar2;
    pcVar6 = __strlwr(_String);
    FUN_0042a3f5(((iVar3 - iVar4) / 0x38) * 0x38 + iVar5 + -0x28,pcVar6);
  }
  return bVar7;
}

