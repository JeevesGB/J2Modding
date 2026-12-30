// FUN_009322e5 at 009322e5

void FUN_009322e5(uint *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  short sVar6;
  
  while (param_4 = param_4 + -1, -1 < param_4) {
    iVar2 = *param_3;
    param_3 = param_3 + 1;
    uVar5 = 0;
    if (iVar2 != 0) {
      uVar3 = iVar2 * 2;
      uVar5 = 0;
      if (uVar3 != 0) {
        iVar1 = ((uVar3 >> 0x18) - 0x97) + param_2;
        bVar4 = (byte)iVar1;
        uVar5 = uVar3 & 0xfffffe | 0x1000000;
        sVar6 = (short)iVar1;
        if (sVar6 < 1) {
          if (sVar6 < 0) {
            if (sVar6 < -0x18) {
              uVar5 = 0;
            }
            else {
              uVar5 = (int)uVar5 >> (-bVar4 & 0x1f);
            }
          }
        }
        else if (sVar6 < 8) {
          uVar5 = uVar5 << (bVar4 & 0x1f);
        }
        else {
          uVar5 = 0x7fffffff;
        }
        if (iVar2 < 0) {
          uVar5 = -uVar5;
        }
      }
    }
    *param_1 = uVar5;
    param_1 = param_1 + 1;
  }
  return;
}

