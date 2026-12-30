// FUN_00986f95 at 00986f95

undefined4 __fastcall FUN_00986f95(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (((((uVar1 & 0xffff0000) == 0x90000) ||
       ((((byte)(uVar1 >> 0x10) & 0xf) == 9 && ((uVar1 >> 0x10 & 0xc0) != 0)))) &&
      (iVar2 = FUN_0053bf9c(*(undefined4 *)(param_1 + 0x10)), iVar2 == 2)) &&
     (iVar2 = FUN_005382d7(0xfc,0x58003,0,0), iVar2 == 0x1510f0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

