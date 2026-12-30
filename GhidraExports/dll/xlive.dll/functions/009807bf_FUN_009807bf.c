// FUN_009807bf at 009807bf

/* WARNING: Removing unreachable block (ram,0x00980a2b) */

undefined4 FUN_009807bf(void)

{
  byte *pbVar1;
  code *pcVar2;
  DWORD dwErrCode;
  int extraout_ECX;
  byte extraout_DL;
  int in_stack_00000014;
  undefined1 local_8 [4];
  
  dwErrCode = FUN_0097f446(0xd01,local_8);
  if (-1 < (int)dwErrCode) {
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  if (in_stack_00000014 == 0) {
    SetLastError(dwErrCode);
    FUN_009484d8();
    pcVar2 = (code *)swi(0x66);
    (*pcVar2)();
    do {
      *(undefined1 *)(extraout_ECX + 0x51) = 0;
      pbVar1 = (byte *)(extraout_ECX + 0x39a00001);
      *pbVar1 = *pbVar1 ^ extraout_DL;
    } while (*pbVar1 != 0);
    return 0x65b;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

