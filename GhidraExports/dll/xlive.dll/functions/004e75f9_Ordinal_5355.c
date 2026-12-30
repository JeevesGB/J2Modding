// Ordinal_5355 at 004e75f9

void Ordinal_5355(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined1 local_28 [4];
  int local_24 [7];
  uint local_8;
  
                    /* 0xe75f9  5355   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 == 0) && (param_2 != 0)) && (param_4 != (int *)0x0)) &&
     (((param_3 != 0 || (*param_4 == 0)) && (iVar1 = FUN_004e7a21(param_2,local_24), -1 < iVar1))))
  {
    if (local_24[0] == 0) {
      iVar1 = FUN_005388b3(1);
      if (-1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_28);
      }
    }
    else {
      FUN_004ea17e(local_24,param_3,param_4);
    }
  }
  FUN_0045228a();
  return;
}

