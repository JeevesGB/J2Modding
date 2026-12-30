// FUN_006410aa at 006410aa

undefined4 __fastcall FUN_006410aa(int param_1)

{
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    DAT_007b5ae4 = unaff_EBX;
    FUN_0056f130();
  }
  *(undefined4 *)(param_1 + 0x2070) = unaff_EBX;
  return 0;
}

