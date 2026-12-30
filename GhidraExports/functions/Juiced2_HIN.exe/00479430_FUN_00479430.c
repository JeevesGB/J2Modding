// FUN_00479430 at 00479430

void __fastcall FUN_00479430(int param_1)

{
  undefined1 local_58 [8];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(param_1,local_50,"%s_L%i");
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),param_1,1);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_58,1);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_58);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

