// FUN_00451860 at 00451860

undefined8 __fastcall
FUN_00451860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte in_AF;
  byte in_TF;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = param_4;
  uStack_28 = param_3;
  iVar1 = (*(code *)PTR_FUN_00ad29f4)();
  return CONCAT44(param_2,iVar1 + ((int)(((uint)(in_TF & 1) * 0x100 |
                                          (uint)((int)&stack0xffffffe0 < 0) * 0x80 |
                                          (uint)(&stack0x00000000 == (undefined1 *)0x20) * 0x40 |
                                          (uint)(in_AF & 1) * 0x10 |
                                          (uint)((POPCOUNT((uint)&stack0xffffffe0 & 0xff) & 1U) == 0
                                                ) * 4 |
                                         (uint)((undefined1 *)0xfffffff7 < &uStack_28)) << 0x17) >>
                                  0x1f) * -0x28);
}

