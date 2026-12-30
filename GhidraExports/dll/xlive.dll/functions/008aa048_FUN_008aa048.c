// FUN_008aa048 at 008aa048

undefined4 FUN_008aa048(undefined4 param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar6 = 0;
  iVar2 = FUN_008a9dca(param_1);
  iVar4 = 0;
  if (((iVar2 != 0) && (iVar4 = 0, *(int *)(iVar2 + 0x70) != 0)) &&
     (pwVar3 = *(wchar_t **)(*(int *)(iVar2 + 0x70) + 0x34), iVar4 = 0, pwVar3 != (wchar_t *)0x0)) {
    pwVar5 = L"XboxUnrestricted";
    do {
      wVar1 = *pwVar3;
      bVar7 = (ushort)wVar1 < (ushort)*pwVar5;
      if (wVar1 != *pwVar5) {
LAB_008aa095:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008aa09a;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar3[1];
      bVar7 = (ushort)wVar1 < (ushort)pwVar5[1];
      if (wVar1 != pwVar5[1]) goto LAB_008aa095;
      pwVar3 = pwVar3 + 2;
      pwVar5 = pwVar5 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_008aa09a:
    if (iVar4 == 0) {
      uVar6 = 4;
    }
  }
  return CONCAT22((short)((uint)iVar4 >> 0x10),uVar6);
}

