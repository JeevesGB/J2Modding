// FUN_0043d633 at 0043d633

undefined4 __thiscall FUN_0043d633(void *this,int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    uVar2 = 0;
  }
  else {
    bVar1 = *param_2;
    param_2 = (byte *)CONCAT13(bVar1,param_2._0_3_);
    FUN_00444ebb((int *)&DAT_007a5378);
    if (this == DAT_007a5378) {
      iVar3 = FUN_0043d072((uint)bVar1,(LPWORD)((int)&param_2 + 3));
      if (iVar3 == 0) {
        param_2 = (byte *)CONCAT13(0x3f,param_2._0_3_);
      }
      _toupper((int)param_2._3_1_);
    }
    else {
      param_2 = (byte *)CONCAT13(bVar1,param_2._0_3_);
      FUN_00444e35((int *)&DAT_007a5378);
    }
    FUN_00554cd0();
    uVar2 = 1;
  }
  return uVar2;
}

