// FUN_00969464 at 00969464

int FUN_00969464(undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_5 + 0xc) & 1) == 0) {
    iVar2 = FUN_009691a1(*param_4,&param_2);
  }
  else {
    FUN_00939175(param_1,&param_5);
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = FUN_00969145(CONCAT22(param_2,(undefined2)param_5),&param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0093ce6c(local_18);
  iVar1 = param_3;
  iVar2 = FUN_0093ec85(iVar2,*(undefined4 *)(param_3 + 0x14),local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_00942338(param_1,*(undefined4 *)(iVar1 + 4),0,local_18);
  }
  FUN_0093d24e(local_18);
  return iVar2;
}

