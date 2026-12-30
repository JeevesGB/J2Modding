// FUN_00982869 at 00982869

undefined4 __thiscall FUN_00982869(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 8) < param_2) {
    uVar1 = 0x80182001;
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

