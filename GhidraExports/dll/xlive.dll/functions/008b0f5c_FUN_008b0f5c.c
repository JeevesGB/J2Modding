// FUN_008b0f5c at 008b0f5c

undefined4 FUN_008b0f5c(int *param_1,undefined4 *param_2)

{
  short *psVar1;
  
  *param_2 = 1;
  if (((*param_1 == 0) && (psVar1 = (short *)param_1[1], psVar1 != (short *)0x0)) && (*psVar1 != 0))
  {
    FUN_008b062c(psVar1);
  }
  return 0;
}

