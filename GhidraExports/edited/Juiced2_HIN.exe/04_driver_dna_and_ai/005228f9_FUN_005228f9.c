// FUN_005228f9 at 005228f9

undefined8 __fastcall FUN_005228f9(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_3 == -2.0) {
    iVar1 = -1;
  }
  else {
    uVar3 = FUN_006bc496();
    param_2 = (undefined4)(uVar3 >> 0x20);
    uVar2 = (uint)uVar3;
    if (8 < uVar2) {
      uVar2 = 8;
    }
    iVar1 = 8 - uVar2;
  }
  return CONCAT44(param_2,iVar1);
}

