// FUN_008ea1ee at 008ea1ee

int __fastcall FUN_008ea1ee(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_008d96c4(&local_14);
  iVar2 = FUN_00984c82(&local_10,&local_c,&local_8);
  if (-1 < iVar2) {
    if (local_14 < local_10) {
      iVar2 = -0x7ff8ff86;
    }
    else {
      iVar2 = (local_10 - local_8) + iVar1;
      iVar2 = FUN_00984f83(*(undefined4 *)(param_1 + 0xc8c8),*(undefined4 *)(param_1 + 0xc8cc),
                           param_1 + 0xc8d0,0x1512,param_1 + 0x34f0,param_1,iVar1,local_10,
                           iVar2 - local_c,local_c,iVar2,local_8);
      if (-1 < iVar2) {
        if ((*(byte *)(param_1 + 0xc8fc) & 4) != 0) {
          FUN_008ea1da();
        }
        *(int *)(param_1 + 0xc900) = iVar1;
        FUN_008d7e27(300,0);
        *(undefined4 *)(param_1 + 0x10) = 4;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

