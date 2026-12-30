// FUN_0051c7ce at 0051c7ce

void __thiscall FUN_0051c7ce(void *this,undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  void *local_8;
  
  puVar1 = param_1;
  param_1[1] = in_EAX;
  param_1[2] = param_3;
  param_1[4] = this;
  iVar3 = DAT_007a08e8;
  param_1[3] = 0;
  param_3 = 0;
  local_8 = this;
  (**(code **)**(undefined4 **)(iVar3 + 0x28))(&local_8,param_2,0);
  piVar2 = (int *)FUN_0042a213();
  param_1 = (undefined4 *)CONCAT13(*piVar2 == 0,param_1._0_3_);
  if (local_8 != (void *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1._3_1_ == '\0') {
    iVar3 = FUN_00637a30(&param_3,puVar1,(int *)&param_1);
    if (iVar3 == 0) {
      FUN_004320d2();
    }
    iVar3 = (**(code **)*param_1)(0);
    if (iVar3 == 0) {
      FUN_004320d2();
    }
    FUN_0056f0d0();
  }
  if (param_3 != 0) {
    FUN_0056f0d0();
  }
  return;
}

