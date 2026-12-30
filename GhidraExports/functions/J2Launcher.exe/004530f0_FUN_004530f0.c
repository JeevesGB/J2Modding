// FUN_004530f0 at 004530f0

undefined8 __fastcall
FUN_004530f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  
  iVar1 = (*(code *)PTR_FUN_00ad29f4)(param_3,param_4);
  return CONCAT44(param_2,iVar1 + ((int)(((uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 |
                                          (uint)(in_ZF & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                                          (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1)) << 0x17) >>
                                  0x1f) * -0x28);
}

