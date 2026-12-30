// FUN_004f6877 at 004f6877

int FUN_004f6877(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    iVar1 = FUN_004f6792(param_1,param_2 + 3);
    if (-1 < iVar1) {
      iVar2 = FUN_005648b3();
      uVar3 = FUN_005648b3();
      uVar4 = FUN_005648b3();
      uVar4 = (uVar4 & 0xff) +
              ((uVar3 & 0xff) + iVar2 * 0x1000000 >> 8 | (uVar3 & 0xff) * 0x1000000);
      uVar3 = FUN_005648b3();
      uVar3 = (uVar3 & 0xff) + (uVar4 >> 8 | uVar4 * 0x1000000);
      *param_3 = uVar3 >> 8 | uVar3 * 0x1000000;
    }
  }
  return iVar1;
}

