// FUN_00ad9ac1 at 00ad9ac1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ad9ac1(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  FUN_00ad92a0();
  pcVar2 = (code *)(_DAT_00010328 ^ 0xf231a4fd);
  (*pcVar2)(local_10,0x102a0);
  iVar1 = (*(code *)(_DAT_0001032c ^ 0xf231a4fd))(param_1,0,local_10,0x22,0,0,&local_8);
  if (iVar1 == 0) {
    (*pcVar2)(local_18,0x102ce);
    iVar1 = (*(code *)(_DAT_00010330 ^ 0xf231a4fd))(local_18,local_10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x11314;
      *(undefined4 *)(param_1 + 0x38) = 0x10c2e;
      *(undefined4 *)(param_1 + 0x40) = 0x10c2e;
      *(undefined4 *)(param_1 + 0x70) = 0x10cdf;
    }
    else {
      (*(code *)(_DAT_00010334 ^ 0xf231a4fd))(local_8);
    }
  }
  return iVar1;
}

