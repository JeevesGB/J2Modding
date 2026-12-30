// FUN_00898029 at 00898029

void __fastcall FUN_00898029(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  if ((*(byte *)(param_1 + 0x450) & 4) == 0) {
    if (*(char *)(param_1 + 0x458) == '\0') {
LAB_0089807c:
      uVar2 = 0x1b;
      goto LAB_0089807e;
    }
  }
  else if (*(char *)(param_1 + 0x458) == '\0') {
    uStack_8 = param_1 & 0xffffff;
    iVar1 = FUN_0097034e(&local_c);
    if (-1 < iVar1) {
      HasPersistedCredential(local_c,L"ps:password",(int)&uStack_8 + 3);
    }
    if (uStack_8._3_1_ == '\0') {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x438),0);
      return;
    }
    goto LAB_0089807c;
  }
  uVar2 = 0xf;
LAB_0089807e:
  uVar2 = FUN_0086b94c(uVar2);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x438),uVar2);
  return;
}

