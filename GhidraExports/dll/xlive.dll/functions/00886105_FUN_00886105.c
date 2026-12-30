// FUN_00886105 at 00886105

void __fastcall FUN_00886105(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  CHAR local_e4 [16];
  uint local_d4;
  WCHAR local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(DAT_00a7900c + 0x6cc);
  iVar3 = 0;
  local_f0 = 0;
  if (*(int *)(iVar1 + 0xb908) != 0) {
    do {
      if (iVar3 < 0) break;
      iVar2 = FUN_0087bc57(local_f0,&local_ec,1);
      if (iVar2 != 0) {
        iVar2 = FUN_00884fe7(local_ec,local_e8);
        if ((iVar2 == 0) &&
           ((*(int *)(DAT_00a7900c + 0x6e0) != 0 || ((local_d4 & 0xc0000000) == 0)))) {
          local_28 = L'\0';
          puVar4 = local_26;
          for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          *(undefined2 *)puVar4 = 0;
          MultiByteToWideChar(0,0,local_e4,-1,&local_28,0x10);
          iVar3 = FUN_00885f16(local_ec,local_e8,&local_28,1,0);
        }
      }
      local_f0 = local_f0 + 1;
    } while (local_f0 < *(uint *)(iVar1 + 0xb908));
  }
  FUN_0045228a(param_1);
  return;
}

