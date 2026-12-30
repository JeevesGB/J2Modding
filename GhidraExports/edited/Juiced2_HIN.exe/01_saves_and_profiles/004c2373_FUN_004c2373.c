// FUN_004c2373 at 004c2373

void FUN_004c2373(int param_1)

{
  int local_c [2];
  
  if ((param_1 != 0) && (DAT_007a09ec == 0)) {
    local_c[0] = 5;
    do {
      local_c[1] = 0;
      FUN_0040c639();
      FUN_0040c61c(local_c + 1);
      local_c[0] = local_c[0] + -1;
    } while (local_c[0] != 0);
    if (*(int *)(DAT_007a08e8 + 0x14) != 0) {
      FUN_0061a820();
      FUN_0040c3a8();
      FUN_0061a820();
      FUN_0044acb6();
      FUN_0061ae80(&param_1,"live_friendinvite_rec");
      FUN_0040c639();
      FUN_0040c61c(&param_1);
      FUN_0061ae80(&param_1,"live_friendinvite_sent");
      FUN_0040c639();
      FUN_0040c61c(&param_1);
      FUN_0061ae80(&param_1,"live_gameinvite_rec");
      FUN_0040c639();
      FUN_0040c61c(&param_1);
      FUN_0061ae80(&param_1,"live_gameinvite_sent");
      FUN_0040c639();
      FUN_0040c61c(&param_1);
      FUN_0061ae80(&param_1,"live_friendonline");
      FUN_0040c639();
      FUN_0040c61c(&param_1);
      FUN_0061a820();
      FUN_0044acb6();
      FUN_0040c332(local_c);
    }
    DAT_007a09ec = 1;
  }
  return;
}

