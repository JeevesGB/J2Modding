// FUN_009c839b at 009c839b

undefined4 __thiscall
FUN_009c839b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x4c) == '\0') {
    *(undefined4 *)(param_1 + 8) = param_2;
    FUN_0093ebe7(param_1 + 0xc,param_3);
    FUN_0093ebe7(param_1 + 0x10,param_4);
    FUN_0093ebe7(param_1 + 0x14,param_5);
    *(undefined4 *)(param_1 + 0x18) = param_6;
    *(undefined4 *)(param_1 + 0x1c) = param_7;
    uVar1 = FUN_009c8294();
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

