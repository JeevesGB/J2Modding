// FUN_009113d7 at 009113d7

uint __thiscall FUN_009113d7(uint param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1;
  if (param_1 == 0) {
LAB_0091142b:
    uVar4 = 0;
  }
  else {
    do {
      uVar2 = *(uint *)(uVar4 + 0x18);
      if (*(uint *)(uVar4 + 0x18) == 0) {
        uVar4 = *(uint *)(uVar4 + 8);
      }
      else {
        do {
          uVar4 = uVar2;
          uVar2 = *(uint *)(uVar4 + 0x10);
        } while (*(uint *)(uVar4 + 0x10) != 0);
      }
      if (uVar4 == 0) goto LAB_0091142b;
      puVar1 = *(undefined4 **)(uVar4 + 0x28);
    } while ((puVar1 == (undefined4 *)0x0) ||
            (iVar3 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),param_2), iVar3 != 0));
    uVar4 = -(uint)(uVar4 != param_1) & uVar4;
  }
  return uVar4;
}

