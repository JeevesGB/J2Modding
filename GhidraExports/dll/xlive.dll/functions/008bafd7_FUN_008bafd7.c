// FUN_008bafd7 at 008bafd7

void __thiscall FUN_008bafd7(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x25c) = param_2;
  if (param_2 == 1) {
    uVar1 = 0x8057f002;
  }
  else {
    if ((((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) && ((param_2 != 5 && (param_2 != 8)))
       ) goto LAB_008bb010;
    uVar1 = 0x8057f003;
  }
  FUN_008ba756(uVar1);
LAB_008bb010:
  FUN_008a57f7(*(undefined4 *)(param_1 + 0xc),param_3,param_4,0,0);
  return;
}

