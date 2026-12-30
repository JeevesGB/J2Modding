// FUN_0097503b at 0097503b

long FUN_0097503b(undefined4 *param_1,wchar_t *param_2)

{
  longlong lVar1;
  int iVar2;
  ushort *puVar3;
  long lVar4;
  
  iVar2 = _vscwprintf(param_2,&stack0x0000000c);
  if (iVar2 < 0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (ulonglong)(iVar2 + 1U) * 2;
    puVar3 = (ushort *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *param_1 = puVar3;
    if (puVar3 == (ushort *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = StringCchVPrintfW(puVar3,iVar2 + 1U,(ushort *)param_2,&stack0x0000000c);
    }
  }
  return lVar4;
}

