// FUN_009ccd06 at 009ccd06

undefined4 __thiscall FUN_009ccd06(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x13) {
    uVar1 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

