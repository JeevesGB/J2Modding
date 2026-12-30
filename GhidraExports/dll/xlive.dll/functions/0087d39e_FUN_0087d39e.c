// FUN_0087d39e at 0087d39e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __thiscall FUN_0087d39e(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_2 + 0xa8);
  if ((int)uVar1 < 0) {
    if ((char)param_3 != '\0') {
      return PTR_u_friendinvite_png_00a692ec;
    }
    uVar4 = 0xab;
  }
  else {
    if ((uVar1 & 0x40000000) == 0) {
      if (((uVar1 & 1) == 0) || ((uVar1 & 4) != 0)) {
        if ((char)param_3 != '\0') {
          return PTR_u_friend_offline_png_00a692dc;
        }
        FUN_0087c736(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4),&DAT_00a791d8,
                     0x32);
        return &DAT_00a791d8;
      }
      if ((uVar1 & 0xf0000) == 0x10000) {
        if ((char)param_3 != '\0') {
          return PTR_u_friend_away_png_00a692e0;
        }
        uVar4 = 0xe;
      }
      else if ((uVar1 & 0xf0000) == 0x20000) {
        if ((char)param_3 != '\0') {
          return PTR_u_friend_busy_png_00a692e4;
        }
        uVar4 = 0x16;
      }
      else {
        if ((char)param_3 != '\0') {
          if (((uVar1 & 0x110) != 0) &&
             (iVar3 = FUN_0087bf1b(param_1 + 0xf,param_2 + 0xb8), iVar3 == 0)) {
            return PTR_u_friend_joinable_png_00a692e8;
          }
          return PTR_u_friend_online_png_00a692d8;
        }
        if (*(int *)(param_2 + 0xac) != 0) {
          param_3 = 0x17;
          iVar3 = FUN_00554117(*(int *)(param_2 + 0xac),&DAT_00a7923c,&param_3);
          if (iVar3 != 0x3e5) {
            _DAT_00a79268 = 0;
            return &DAT_00a7923c;
          }
        }
        uVar4 = 0x9b;
      }
      puVar2 = (undefined *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
      return puVar2;
    }
    if ((char)param_3 != '\0') {
      return PTR_u_friendinvite_png_00a692ec;
    }
    uVar4 = 0xc1;
  }
  puVar2 = (undefined *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
  return puVar2;
}

