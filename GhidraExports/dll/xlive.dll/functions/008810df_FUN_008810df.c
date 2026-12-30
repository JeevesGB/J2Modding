// FUN_008810df at 008810df

undefined4 __fastcall FUN_008810df(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = FUN_009c6ae0();
    *(int *)(param_1 + 0x44) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xe;
    }
    else {
      *(uint *)(iVar1 + 0x18) = (uint)*(byte *)(DAT_00a7900c + 0x6b8);
    }
  }
  return uVar2;
}

