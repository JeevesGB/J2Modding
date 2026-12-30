// FUN_0047636e at 0047636e

void __fastcall FUN_0047636e(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  int local_44;
  undefined1 local_40 [4];
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_005b7b60(*(void **)(param_1 + 0x14),"BUCKET_SEAT_FL",1);
  FUN_0042a234();
  FUN_005b7b60(*(void **)(param_1 + 0x14),"BUCKET_SEAT_FR",1);
  FUN_0042a234();
  if ((local_34 != 0) && (local_2c != 0)) {
    FUN_005b7b60(*(void **)(param_1 + 0x14),"SEAT_FL",1);
    FUN_0042a234();
    FUN_005b7b60(*(void **)(param_1 + 0x14),"SEAT_FR",1);
    FUN_0042a234();
    FUN_0042b278(local_40);
    FUN_0042b278(local_48);
    FUN_005b6640(local_3c,(int)local_38,0,0);
    FUN_005b6640(local_44,(int)local_30,0,0);
    FUN_00462b88();
    FUN_00570730(extraout_ECX,local_28,"%s_SEAT_FL");
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_68,0);
    FUN_00462b88();
    FUN_00570730(extraout_ECX_00,local_28,"%s_SEAT_FR");
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_50,0);
    FUN_0059fcd0(local_3c);
    FUN_0059fcd0(local_44);
    FUN_0042a1e1((int)local_50);
    FUN_0042a1e1((int)local_68);
    FUN_0042a282((int)local_48);
    FUN_0042a282((int)local_40);
    FUN_0042a282((int)local_60);
    FUN_0042a282((int)local_58);
  }
  FUN_0042a282((int)local_30);
  FUN_0042a282((int)local_38);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

