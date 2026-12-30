// FUN_0078fb7a at 0078fb7a

uint __fastcall FUN_0078fb7a(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  local_c = param_1;
  iVar2 = FUN_00474a6b();
  if (iVar2 != 0) {
    iVar2 = (*(code *)PTR_FUN_00cc754e)(s_kernel32_dll_00c60120);
    puVar1 = PTR_FUN_00cc74e2;
    if (iVar2 != 0) {
      pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar2,s_IsWow64Process_00c88080);
      pcVar4 = (code *)(*(code *)puVar1)(iVar2,s_Wow64DisableWow64FsRedirection_00c88060);
      if (pcVar3 != (code *)0x0) {
        local_c = 0;
        uVar5 = thunk_FUN_004e25ff(&local_c);
        iVar6 = (*pcVar3)(uVar5);
        uStack_8 = CONCAT13(iVar6 != 0,(undefined3)uStack_8);
        if ((iVar6 != 0) && (pcVar4 != (code *)0x0)) {
          (*pcVar4)(&DAT_00a2fe24);
        }
      }
      (*DAT_00cc762e)(iVar2);
    }
  }
  return uStack_8 >> 0x18;
}

