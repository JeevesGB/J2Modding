// FUN_004da8a3 at 004da8a3

undefined4 __thiscall FUN_004da8a3(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 1) && (*param_2 == 2)) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

