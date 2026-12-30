// FUN_008dd7bb at 008dd7bb

undefined4 __thiscall FUN_008dd7bb(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((ushort)param_2 < 4) {
    FUN_008dc691(param_2);
    *(undefined4 *)(param_1 + 0x1c + (param_2 & 0xffff) * 4) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

