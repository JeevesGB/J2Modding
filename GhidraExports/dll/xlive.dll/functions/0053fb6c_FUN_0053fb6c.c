// FUN_0053fb6c at 0053fb6c

void FUN_0053fb6c(wchar_t *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_27c;
  wchar_t *local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c [30];
  undefined1 local_1f4 [264];
  wchar_t local_ec [114];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_0053b7a2(uVar1,*(undefined4 *)(param_1 + 0x12));
  if (iVar2 == 0) {
    if (param_1[0x14] == L'\0') {
      memset(param_2,0,0x17c);
    }
    else {
      iVar2 = FUN_0053c410(0,&local_27c);
      if (-1 < iVar2) {
        local_278 = (wchar_t *)0x0;
        while( true ) {
          iVar2 = FUN_0053b8c8(local_27c,0,&local_274,0);
          iVar3 = FUN_004d9674(local_ec,0x72,&DAT_004042cc,local_1f4);
          if (iVar3 < 0) goto LAB_0053fcf3;
          iVar3 = _wcsicmp(param_1 + 0x14,local_ec);
          if (iVar3 == 0) break;
          if (iVar2 != 0) goto LAB_0053fcf3;
        }
        puVar4 = local_26c;
        puVar5 = param_2;
        for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(param_1 + 0x10) = local_274;
        local_278 = (wchar_t *)0x1;
        *(undefined4 *)(param_1 + 0x12) = local_270;
LAB_0053fcf3:
        FUN_004fe7a5(local_27c);
        if (local_278 == (wchar_t *)0x0) {
          memset(param_2,0,0x17c);
        }
      }
    }
  }
  else {
    iVar2 = FUN_0053c286(1,uVar1,*(undefined4 *)(param_1 + 0x12),param_2);
    if ((((-1 < iVar2) && (*param_1 != L'\0')) && (local_278 = param_1 + 0x14, *local_278 != L'\0'))
       && ((iVar2 = _wcsicmp(param_1,(wchar_t *)(param_2 + 2)), iVar2 == 0 &&
           (iVar2 = FUN_004d9674(local_ec,0x72,&DAT_004042cc,param_2 + 0x1e), -1 < iVar2)))) {
      _wcsicmp(local_278,local_ec);
    }
  }
  FUN_0045228a();
  return;
}

