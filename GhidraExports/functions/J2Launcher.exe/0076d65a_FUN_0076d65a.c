// FUN_0076d65a at 0076d65a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076d65a(uint *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  
  uVar1 = *param_1;
  if (uVar1 == *(uint *)(param_4 + 0x14)) {
    iVar4 = -1;
  }
  else {
    uVar7 = uVar1;
    if ((int)uVar1 < 0) {
      uVar7 = -uVar1 - 1;
    }
    uVar5 = FUN_0076adaf(uVar7);
    uVar2 = (uint)((uVar5 & 7) == 0);
    uVar6 = 0;
    iVar4 = (int)(uVar5 + 7) >> 3;
    if (param_2 != (undefined1 *)0x0) {
      iVar3 = iVar4;
      if (uVar2 != 0) {
        if ((int)uVar1 < 0) {
          uVar6 = 0xff;
        }
        *param_2 = uVar6;
        param_2 = param_2 + 1;
      }
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        param_2[iVar3] = (byte)uVar7;
        if ((int)uVar1 < 0) {
          param_2[iVar3] = ~(byte)uVar7;
        }
        uVar7 = uVar7 >> 8;
      }
    }
    iVar4 = iVar4 + uVar2;
  }
  return iVar4;
}

