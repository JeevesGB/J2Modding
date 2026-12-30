// FUN_0087e149 at 0087e149

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0087e149(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xa8);
  if ((int)uVar1 < 0) {
    if (param_2 != 0) {
      return PTR_u_friendinvite_png_00a692f8;
    }
    uVar4 = 0xab;
  }
  else {
    if ((uVar1 & 0x40000000) == 0) {
      if (((uVar1 & 1) != 0) && ((uVar1 & 4) == 0)) {
        if ((uVar1 & 0xf0000) == 0x10000) {
          if (param_2 != 0) {
            return PTR_u_friend_away_png_00a692f0;
          }
          uVar4 = 0xe;
        }
        else if ((uVar1 & 0xf0000) == 0x20000) {
          if (param_2 != 0) {
            return PTR_u_friend_busy_png_00a692f4;
          }
          uVar4 = 0x16;
        }
        else {
          if (param_2 != 0) {
            return PTR_u_friend_online_png_00a69300;
          }
          if (*(int *)(param_1 + 0xac) != 0) {
            param_2 = 0x17;
            iVar3 = FUN_00554117(*(int *)(param_1 + 0xac),&DAT_00a792dc,&param_2);
            if (iVar3 != 0x3e5) {
              _DAT_00a79308 = 0;
              return &DAT_00a792dc;
            }
          }
          uVar4 = 0x9b;
        }
        puVar2 = (undefined *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
        return puVar2;
      }
      if (param_2 != 0) {
        return PTR_u_friend_offline_png_00a692fc;
      }
      FUN_0087c736(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),&DAT_00a79278,
                   0x32);
      return &DAT_00a79278;
    }
    if (param_2 != 0) {
      return PTR_u_friendinvite_png_00a692f8;
    }
    uVar4 = 0xc1;
  }
  puVar2 = (undefined *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
  return puVar2;
}

