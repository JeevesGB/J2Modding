// FUN_0087c21e at 0087c21e

void __fastcall FUN_0087c21e(int param_1)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = 0;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_48);
  if (-1 < iVar1) {
    iVar1 = FUN_0093e5b3(local_48,param_1 + 0x14);
    if (-1 < iVar1) {
      iVar1 = FUN_00939082(local_48,PTR_u_text_friends_00a692b4,param_1 + 8);
      if (-1 < iVar1) {
        iVar1 = FUN_00509157(4,0,4);
        *(int *)(param_1 + 0x18) = iVar1;
        if ((iVar1 != -1) && (iVar1 != 0)) {
          FUN_008af695(*(undefined4 *)(param_1 + 4),0);
          FUN_0094a43a(*(undefined4 *)(param_1 + 4),1000,0x14);
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_00980e98(*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_44);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_44;
    *(undefined4 *)(param_1 + 0x10) = local_40;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0045228a();
  return;
}

