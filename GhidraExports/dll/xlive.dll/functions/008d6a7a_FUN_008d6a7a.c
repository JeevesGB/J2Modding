// FUN_008d6a7a at 008d6a7a

undefined4 __thiscall FUN_008d6a7a(byte *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (((((byte)(param_3 >> 0x10) & 0xf) != 9) || ((param_3 >> 0x10 & 0xc0) == 0)) &&
     ((*param_1 & 8) == 0)) {
    uVar1 = 0;
    param_1 = param_1 + 0x270;
    do {
      if ((*(int *)param_1 == param_2) && (*(uint *)(param_1 + 4) == param_3)) {
        if (param_4 != (uint *)0x0) {
          *param_4 = uVar1;
        }
        return 1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 0x168;
    } while (uVar1 < 4);
  }
  return 0;
}

