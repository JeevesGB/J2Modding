// FUN_009c4543 at 009c4543

undefined4 __thiscall
FUN_009c4543(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5
            ,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  FUN_009cf539(param_1 + 0x38,param_4,0x10);
  *(undefined2 *)(param_1 + 0x58) = param_5;
  *(undefined4 *)(param_1 + 0x5c) = param_6;
  return 0;
}

