// FUN_008a9619 at 008a9619

undefined4 __thiscall
FUN_008a9619(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  if (param_2 == 2) {
    if (param_3 != 3) {
LAB_008a9658:
      *param_4 = 0xffffffff;
      *param_5 = 0xffffffff;
      return 0x80070057;
    }
    *param_4 = *(undefined4 *)(param_1 + 0x3c);
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    if ((param_2 != 3) || (param_3 != 3)) goto LAB_008a9658;
    *param_4 = *(undefined4 *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  *param_5 = uVar1;
  return 0;
}

