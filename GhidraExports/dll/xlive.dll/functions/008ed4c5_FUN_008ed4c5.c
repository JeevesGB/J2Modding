// FUN_008ed4c5 at 008ed4c5

undefined4 __thiscall FUN_008ed4c5(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x276d;
  }
  else {
    *param_4 = 0;
    if ((*(int *)(param_3 + 10) == 0) && (*(short *)(param_3 + 0xe) == 0)) {
      uVar1 = 0x2726;
    }
    else {
      *param_4 = (uint)*(byte *)(param_3 + 0x20);
      uVar1 = 0;
    }
  }
  return uVar1;
}

