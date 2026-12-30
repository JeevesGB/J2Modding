// FUN_00556743 at 00556743

undefined4 __thiscall FUN_00556743(int param_1,undefined4 param_2,short param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_00500540(&LAB_00556734,0,1);
    *param_4 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0xffff;
    if (param_3 == 1) {
      SetCursor(*(HCURSOR *)(param_1 + 0x3c));
      *param_4 = 1;
    }
    else {
      *param_4 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}

