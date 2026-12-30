// FUN_0099d0af at 0099d0af

undefined4 __thiscall FUN_0099d0af(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = param_2;
  }
  return uVar1;
}

