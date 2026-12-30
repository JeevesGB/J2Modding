// FUN_00409fbe at 00409fbe

int FUN_00409fbe(void)

{
  int local_8;
  
  if (*(int *)(DAT_007a08e8 + 0x44) == 0) {
    FUN_00639400(*(int **)(DAT_007a08e8 + 8),&local_8,"flyertextures",0,2,3);
    FUN_0044acb6();
    FUN_0040c332(&local_8);
  }
  return DAT_007a08e8 + 0x44;
}

