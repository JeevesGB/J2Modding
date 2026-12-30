// FUN_009c5379 at 009c5379

undefined4 __thiscall FUN_009c5379(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_3 = 1;
  if ((*param_2 == 0xffe) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x6c));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0xffe);
      local_10 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x18);
      local_c = *(undefined4 *)(param_1 + 0x18);
      local_8 = *(undefined4 *)(param_1 + 0x24);
      FUN_0090f5b7(0x800000d);
      param_3 = (undefined4 *)0x0;
      local_14 = &local_10;
      local_18 = 0xc;
      iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_3);
      if (-1 < iVar1) {
        FUN_009424db(param_3,local_24);
      }
    }
  }
  return 0;
}

