// FUN_008bf16a at 008bf16a

void __fastcall FUN_008bf16a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_80;
  CHAR local_7c [116];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = 1;
  if ((*(byte *)(param_1 + 0x25c) & 1) == 0) {
    iVar1 = FUN_008bd3fa(0);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x2a0) == *(int *)(param_1 + 0x554))) {
      FUN_008be736();
      iVar1 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)(param_1 + 0xe0),-1,local_7c,0x72,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if (iVar1 != 0) {
        uVar2 = FUN_008c0798(local_7c);
        *(undefined4 *)(param_1 + 0x2a0) = uVar2;
      }
    }
    local_80 = 0;
    puVar3 = (undefined4 *)(param_1 + 0x2a0);
    do {
      if (iVar4 == 0) break;
      iVar1 = FUN_008bd3fa(local_80);
      if (((iVar1 != 0) && (iVar1 = FUN_008bd2ac(*puVar3), *(int *)(iVar1 + 0x2b4) != 0)) &&
         (iVar1 = FUN_0053bf9c(local_80), iVar1 != 2)) {
        iVar4 = 0;
      }
      local_80 = local_80 + 1;
      puVar3 = puVar3 + 1;
    } while (local_80 < 4);
  }
  if (((*(uint *)(param_1 + 0x25c) & 0x200000) != 0) &&
     ((iVar1 = FUN_005382d7(0xfc,0x58003,0,0), iVar1 < 0 || (iVar1 == 0x1510f1)))) {
    iVar4 = 0;
  }
  FUN_0045228a(iVar4);
  return;
}

