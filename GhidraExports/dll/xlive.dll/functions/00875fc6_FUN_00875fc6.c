// FUN_00875fc6 at 00875fc6

undefined4 __thiscall FUN_00875fc6(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < 4) {
    *(uint *)(param_1 + 0x58) = param_2;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

