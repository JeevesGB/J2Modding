// FUN_009a4ad4 at 009a4ad4

void __thiscall FUN_009a4ad4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  switch(param_2) {
  case 0x80000002:
    (**(code **)(*param_1 + 0x28))();
    break;
  default:
    (**(code **)(*param_1 + 0x2c))(param_2,param_3,param_4);
    break;
  case 0x80000004:
    param_1[1] = param_3[2];
    (**(code **)(*param_1 + 8))(*param_3,param_3[1],param_4);
    break;
  case 0x80000005:
    (**(code **)(*param_1 + 0xc))();
    break;
  case 0x80000006:
    (**(code **)(*param_1 + 0x24))();
    break;
  case 0x80000007:
    (**(code **)(*param_1 + 0x1c))(param_3);
    break;
  case 0x80000008:
    (**(code **)(*param_1 + 0x18))(param_3,param_4);
    break;
  case 0x80000009:
    (**(code **)(*param_1 + 0x10))(param_3);
    break;
  case 0x8000000a:
    (**(code **)(*param_1 + 0x14))();
    break;
  case 0x80000010:
    (**(code **)(*param_1 + 0x20))();
  }
  return;
}

