// FUN_008d1c24 at 008d1c24

void __fastcall FUN_008d1c24(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8fc;
  undefined2 local_8f8;
  undefined1 local_8f6 [126];
  undefined1 local_878 [2160];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(DAT_00a7b654 + 0x8c) == 0) || (*(int *)(DAT_00a7b654 + 0x8c) == 5)) {
    if (*(int *)(DAT_00a7b654 + 0xa8) == 0 && *(int *)(DAT_00a7b654 + 0xac) == 0) {
      iVar1 = FUN_008d158b();
      iVar2 = DAT_00a7b654;
      if (-1 < iVar1) {
        local_8fc = 0;
        if (*(undefined4 **)(DAT_00a7b654 + 0x98) != (undefined4 *)0x0) {
          local_8fc = **(undefined4 **)(DAT_00a7b654 + 0x98);
        }
        local_8f8 = 0;
        memset(local_8f6,0,0x7e);
        memset(local_878,0,0x870);
        iVar2 = FUN_009c4086(1,local_8fc,iVar2 + 0xb0,&local_8f8,0,0);
        if (-1 < iVar2) {
          uVar3 = FUN_0086b94c(8);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x10),uVar3);
          *(undefined1 *)(param_1 + 0x20) = 0;
          FUN_009c3acd(param_1 + 0x30);
        }
      }
    }
    else {
      FUN_008d1af4(0);
    }
  }
  FUN_0045228a();
  return;
}

