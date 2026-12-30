// FUN_00899c11 at 00899c11

void __fastcall FUN_00899c11(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x58),3,(undefined4 *)(param_1 + 0x60));
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

