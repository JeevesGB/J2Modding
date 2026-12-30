// FUN_004cd0aa at 004cd0aa

void FUN_004cd0aa(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x120);
    iVar1 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100;
    local_18 = *(undefined4 *)(iVar1 + 0xc);
    local_14 = *(undefined4 *)(iVar1 + 0x1c);
    local_10 = *(undefined4 *)(iVar1 + 0x2c);
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0);
    *(undefined4 *)(iVar1 + 0x8c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0xa4) = 0;
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    *(undefined4 *)(iVar1 + 0xac) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      FUN_005fcd50(*(undefined4 **)(param_1 + 0x28),&local_18);
    }
  }
  return;
}

