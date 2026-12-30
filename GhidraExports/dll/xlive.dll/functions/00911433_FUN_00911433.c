// FUN_00911433 at 00911433

uint __thiscall FUN_00911433(uint param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1;
  if (param_1 == 0) {
LAB_0091149f:
    uVar3 = 0;
  }
  else {
    do {
      uVar3 = *(uint *)(uVar4 + 0xc);
      if ((uVar3 == 0) && (uVar3 = *(uint *)(uVar4 + 0x14), uVar3 == 0)) {
        iVar2 = *(int *)(uVar4 + 8);
        if (iVar2 == 0) goto LAB_0091149f;
        do {
          if (*(int *)(iVar2 + 0x14) != 0) break;
          iVar2 = *(int *)(iVar2 + 8);
        } while (iVar2 != 0);
        if (iVar2 == 0) goto LAB_0091149f;
        uVar3 = *(uint *)(iVar2 + 0x14);
      }
      if (uVar3 == 0) goto LAB_0091149f;
      puVar1 = *(undefined4 **)(uVar3 + 0x28);
      uVar4 = uVar3;
    } while ((puVar1 == (undefined4 *)0x0) ||
            (iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),param_2), iVar2 != 0));
    uVar3 = -(uint)(uVar3 != param_1) & uVar3;
  }
  return uVar3;
}

