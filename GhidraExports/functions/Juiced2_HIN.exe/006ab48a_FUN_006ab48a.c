// FUN_006ab48a at 006ab48a

undefined8 __fastcall FUN_006ab48a(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + 0x84) == 3) {
    sVar1 = *(short *)(param_1 + 0x28);
    uVar2 = DAT_00765080;
  }
  else {
    if (*(int *)(param_1 + 0x84) != 4) {
      uVar2 = 0xfffffce7;
      goto LAB_006ab529;
    }
    sVar1 = *(short *)(param_1 + 0x2a);
    uVar2 = DAT_0076507c;
  }
  uVar3 = CONCAT44(param_2,uVar2);
  if (sVar1 != 0) {
    uVar3 = FUN_006bc496();
  }
  param_2 = (undefined4)(uVar3 >> 0x20);
  *(int *)(param_1 + 0x2c) = (int)uVar3;
  uVar2 = 0;
LAB_006ab529:
  return CONCAT44(param_2,uVar2);
}

