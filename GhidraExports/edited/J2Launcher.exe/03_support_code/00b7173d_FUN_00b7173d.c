// FUN_00b7173d at 00b7173d

undefined1 __fastcall FUN_00b7173d(uint param_1)

{
  int iVar1;
  DWORD dwTlsIndex;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  local_c = param_1;
  iVar1 = FUN_00b7b011();
  if ((iVar1 != 0) && (dwTlsIndex = TlsAlloc(), dwTlsIndex != 0)) {
    pcVar2 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040d548);
    pcVar3 = (code *)TlsSetValue(dwTlsIndex,&PTR_DAT_0040d528);
    if (pcVar2 != (code *)0x0) {
      local_c = 0;
      uVar4 = thunk_FUN_00b7b07d(&local_c);
      iVar1 = (*pcVar2)(uVar4);
      uStack_8 = CONCAT13(iVar1 != 0,(undefined3)uStack_8);
      if ((iVar1 != 0) && (pcVar3 != (code *)0x0)) {
        (*pcVar3)(&DAT_004592b0);
      }
    }
    TlsFree(dwTlsIndex);
  }
  return uStack_8._3_1_;
}

