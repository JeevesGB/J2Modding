// FUN_0092ff68 at 0092ff68

int FUN_0092ff68(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_00932752(*param_1 + 0x130,param_2);
  uVar2 = uVar2 & 0xffff;
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    ceil((double)((float)param_1[5] + (float)param_1[5]));
    sVar1 = FUN_0055efa6();
    uVar2 = uVar2 + (int)sVar1;
  }
  return (int)(short)((int)(param_1[8] * uVar2 + 0x800) >> 0xc);
}

