// FUN_0076b51c at 0076b51c

undefined4 FUN_0076b51c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != 0)) {
    uVar1 = FUN_005d90e5(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
    if ((*(byte *)(*(int *)(param_1 + 0x20) + 0xc) & 0x20) != 0) {
      uVar1 = (*DAT_00cc7492)(s___crypto_bio_bss_file_c_00c802ec,0xc6);
      FUN_00762a94(2,0xb,uVar1);
      FUN_00762a94(0x20,0x82,2,s___crypto_bio_bss_file_c_00c802ec,199);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

