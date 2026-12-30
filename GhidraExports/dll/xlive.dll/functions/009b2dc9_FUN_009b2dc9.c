// FUN_009b2dc9 at 009b2dc9

undefined4 __fastcall FUN_009b2dc9(int param_1)

{
  ushort uVar1;
  
  if ((*(short *)(param_1 + 0x322) != 0) &&
     ((*(int *)(param_1 + 0x1d8) != 0 || (0x49f < *(uint *)(param_1 + 0x1d4))))) {
    uVar1 = *(short *)(param_1 + 0x318) - *(short *)(param_1 + 0x31a);
    if ((uVar1 < 0x100) &&
       ((int)(short)(*(short *)(param_1 + 0x318) - *(short *)(param_1 + 0x31c)) <
        (int)(uint)*(ushort *)(param_1 + 0x326))) {
      if (uVar1 != 0xff) {
        return 1;
      }
      if ((*(byte *)(param_1 + 0x2e0) & 1) != 0) {
        return 1;
      }
    }
  }
  return 0;
}

