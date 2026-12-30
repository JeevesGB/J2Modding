// FUN_0059ac50 at 0059ac50

undefined4 __fastcall FUN_0059ac50(int param_1)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x58); local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x70 + local_8 * 0x30) != 0) {
      FUN_0059aaf0(&local_c,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                   param_1 + 0x70 + local_8 * 0x30,0,2);
      FUN_0040c639();
      FUN_0040c61c(&local_c);
    }
    if (*(int *)(param_1 + 0x7c + local_8 * 0x30) != 0) {
      FUN_0059aaf0(&local_10,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                   param_1 + 0x7c + local_8 * 0x30,0,2);
      FUN_0040c639();
      FUN_0040c61c(&local_10);
    }
    if (*(int *)(param_1 + 0x88 + local_8 * 0x30) != 0) {
      FUN_0059aaf0(&local_14,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                   param_1 + 0x88 + local_8 * 0x30,0,2);
      FUN_0040c639();
      FUN_0040c61c(&local_14);
    }
  }
  FUN_0059aaf0(&local_18,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0,0x200,0);
  FUN_0040c639();
  FUN_0040c61c(&local_18);
  FUN_0059aaf0(&local_1c,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),0,0x200,0);
  FUN_0040c639();
  FUN_0040c61c(&local_1c);
  FUN_0059aaf0(&local_20,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),0,0x200,0);
  FUN_0040c639();
  FUN_0040c61c(&local_20);
  *(undefined4 *)(param_1 + 0x110) = 0;
  return 1;
}

