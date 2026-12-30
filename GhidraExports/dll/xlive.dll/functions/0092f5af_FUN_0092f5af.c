// FUN_0092f5af at 0092f5af

int FUN_0092f5af(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = unaff_EBX + 0x14;
  iVar1 = FUN_00932363(param_1,iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0xb < *(uint *)(unaff_EBX + 0x1c)) {
    iVar1 = FUN_009324c0(iVar2,0,4,&local_8);
    if (iVar1 < 0) goto LAB_0092f622;
    if (CONCAT31(CONCAT21(CONCAT11((undefined1)local_8,local_8._1_1_),local_8._2_1_),local_8._3_1_)
        == 0x78747466) {
      iVar2 = FUN_0092f431();
      return iVar2;
    }
    if (DAT_00ab60f4 == 0) {
      iVar2 = FUN_0092f2c0();
      return iVar2;
    }
  }
  iVar1 = -1;
LAB_0092f622:
  FUN_0093252f(iVar2);
  return iVar1;
}

