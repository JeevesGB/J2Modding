// FUN_00616416 at 00616416

/* WARNING: Instruction at (ram,0x0061641c) overlaps instruction at (ram,0x0061641b)
    */

void __fastcall FUN_00616416(undefined4 param_1,int param_2)

{
  code *pcVar1;
  bool in_CF;
  bool in_ZF;
  
  if ((!in_CF && !in_ZF) && (param_2 != 8)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

