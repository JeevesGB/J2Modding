// FUN_0103c00d at 0103c00d

undefined8 __fastcall FUN_0103c00d(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  
  uVar1 = DAT_00441874;
  if (-1 < param_3) {
    if (param_3 <= DAT_00cf5d68) {
      *(int *)(DAT_00cf569c + 0x3edbeb75) = param_3;
      return CONCAT44(param_2,uVar1);
    }
    if (param_3 == 3) {
      return CONCAT44(param_2,DAT_00441874);
    }
  }
  return CONCAT44(param_2,in_EAX);
}

