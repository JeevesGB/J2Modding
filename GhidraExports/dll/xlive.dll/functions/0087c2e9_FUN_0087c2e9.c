// FUN_0087c2e9 at 0087c2e9

void __thiscall FUN_0087c2e9(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_b4;
  undefined1 local_b0 [168];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((-1 < *param_2) && (iVar1 = FUN_0087bc57(*param_2,&local_cc,1), iVar1 != 0)) {
    iVar1 = param_2[1];
    if (iVar1 == 3) {
      puVar2 = PTR_u_friendinvite_png_00a692d0;
      if ((-1 < (int)local_b4) &&
         (puVar2 = PTR_u_friendinvite_png_00a692cc, (local_b4 & 0x40000000) == 0)) {
        uVar4 = FUN_0087bd3b(local_b4);
        uVar3 = (uint)(uVar4 >> 0x20);
        puVar2 = PTR_u_friend_offline_png_00a692bc;
        if (((((int)uVar4 != 0) &&
             (((uVar4 & 0x100000000) == 0 ||
              (puVar2 = PTR_u_friend_away_png_00a692c0, (uVar3 & 0xf0000) != 0x10000)))) &&
            (((uVar4 & 0x100000000) == 0 ||
             (puVar2 = PTR_u_friend_busy_png_00a692c8, (uVar3 & 0xf0000) != 0x20000)))) &&
           (((uVar4 & 0x11000000000) == 0 ||
            (iVar1 = FUN_0087bf1b(param_1 + 0xc,local_b0),
            puVar2 = PTR_u_friend_joinable_png_00a692c4, iVar1 != 0)))) {
          puVar2 = PTR_u_friend_online_png_00a692b8;
        }
      }
      if (puVar2 != (undefined *)0x0) {
        FUN_0087610f(L"friends",puVar2,&DAT_00a79018,0x80);
        param_2[4] = (int)&DAT_00a79018;
        *param_3 = 1;
      }
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_005594ab(2,0,*(undefined1 *)(DAT_00a7900c + 0x6b8),local_cc,local_c8,param_2 + 5);
      if ((-1 < iVar1) && (param_2[5] != 0)) {
        *param_3 = 1;
      }
    }
    else if (iVar1 == 4) {
      *param_3 = 1;
      puVar2 = PTR_u_sharedres___ico_32x_console_png_00a6b1d4;
      if ((local_b4 & 0x7000) != 0x1000) {
        puVar2 = (undefined *)
                 (~-(uint)((local_b4 & 0x7000) != 0x2000) &
                 (uint)PTR_u_sharedres___ico_32x_PC_png_00a6b1d8);
      }
      param_2[4] = (int)puVar2;
    }
  }
  FUN_0045228a();
  return;
}

