// FUN_008d1551 at 008d1551

void FUN_008d1551(undefined4 param_1,int *param_2)

{
  if (DAT_00a69890 == 4) {
    if ((DAT_00a7b658 != 0) && (*(int *)(DAT_00a7b658 + 0x24) != 0)) {
      *param_2 = 3;
    }
  }
  else {
    *param_2 = DAT_00a69890;
    DAT_00a69890 = 4;
  }
  return;
}

