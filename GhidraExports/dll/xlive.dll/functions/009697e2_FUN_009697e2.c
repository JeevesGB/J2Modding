// FUN_009697e2 at 009697e2

int FUN_009697e2(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  pbVar1 = param_3;
  if ((*param_3 & 4) == 0) {
    return 0;
  }
  FUN_0093ce6c(local_1c);
  iVar2 = FUN_0093e98b(param_1,*(undefined4 *)(pbVar1 + 4),0,local_1c);
  if (iVar2 < 0) {
    FUN_0093d24e(local_1c);
    return iVar2;
  }
  param_3 = (byte *)0x0;
  local_8 = 0;
  iVar3 = 0;
  iVar2 = FUN_0093d29b(local_1c,&local_8);
  if ((-1 < iVar2) && (iVar2 = FUN_0093ebe7(&param_3,*param_4), -1 < iVar2)) {
    iVar2 = FUN_00936e15(8);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00969675(param_3,local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_009692d9(iVar3);
      if (-1 < iVar2) goto LAB_009698a8;
    }
  }
  FUN_00936e40(iVar3);
  FUN_00936e40(param_3);
  FUN_00936e40(local_8);
LAB_009698a8:
  FUN_0093d24e(local_1c);
  return iVar2;
}

