// Ordinal_5356 at 004e769d

void Ordinal_5356(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int local_24 [7];
  uint local_8;
  
                    /* 0xe769d  5356   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((((param_1 == 0) && (param_2 != 0)) && (param_4 != (int *)0x0)) &&
       ((param_3 != 0 || (*param_4 == 0)))) && (iVar1 = FUN_004e7a21(param_2,local_24), -1 < iVar1))
     && ((iVar1 = local_24[0], local_24[0] != 0 ||
         ((iVar1 = FUN_005388b3(1), -1 < iVar1 && (iVar1 = FUN_005440a4(), iVar1 != 0)))))) {
    local_24[0] = iVar1;
    FUN_004ea253(local_24,param_3,param_4);
  }
  FUN_0045228a();
  return;
}

