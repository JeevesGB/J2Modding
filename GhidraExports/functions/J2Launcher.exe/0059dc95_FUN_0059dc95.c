// FUN_0059dc95 at 0059dc95

/* WARNING: Instruction at (ram,0x0059dcc7) overlaps instruction at (ram,0x0059dcc4)
    */

void __fastcall
FUN_0059dc95(byte param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  *(uint *)(param_3 + 0x58d28b9d) =
       *(uint *)(param_3 + 0x58d28b9d) << (param_1 & 0x1f) | param_2 >> 0x20 - (param_1 & 0x1f);
  if ((param_6 & 0x40) == 0) {
    return;
  }
  return;
}

