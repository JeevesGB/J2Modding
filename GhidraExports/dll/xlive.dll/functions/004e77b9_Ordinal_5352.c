// Ordinal_5352 at 004e77b9

void Ordinal_5352(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 local_28 [4];
  int local_24 [7];
  uint local_8;
  
                    /* 0xe77b9  5352   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((((param_1 != (int *)0x0) && (*param_1 == 1)) &&
        ((param_1[1] != 0 || (iVar1 = FUN_005388b3(1), -1 < iVar1)))) &&
       ((param_1[2] == 2 && ((param_2 == 0 || ((*(uint *)(param_2 + 4) & 0xffff0000) == 0x90000)))))
       ) && ((param_3 == (int *)0x0 ||
             (((iVar1 = *param_3, iVar1 == 0xc || (iVar1 == 0x10)) &&
              ((param_3[1] != 0 || ((iVar1 == 0x10 && (param_3[3] != 0)))))))))) &&
     (iVar1 = FUN_004e7a21(param_1,local_24), -1 < iVar1)) {
    if (local_24[0] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(local_28);
    }
    FUN_004ebf52(local_24,param_2,param_3);
  }
  FUN_0045228a();
  return;
}

