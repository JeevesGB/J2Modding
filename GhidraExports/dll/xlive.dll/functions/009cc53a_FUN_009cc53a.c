// FUN_009cc53a at 009cc53a

void __thiscall FUN_009cc53a(int *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0) {
    if (*(short *)(param_2 + 6) == 0) {
      puVar1 = &DAT_00402c3c;
    }
    else {
      puVar1 = *(undefined2 **)(param_2 + 8);
    }
    (**(code **)(*param_1 + 0x10))(5,puVar1);
    if (*(short *)(param_2 + 0xc) == 0) {
      puVar1 = &DAT_00402c3c;
    }
    else {
      puVar1 = *(undefined2 **)(param_2 + 0xe);
    }
    (**(code **)(*param_1 + 0x10))(4,puVar1);
    if (*(short *)(param_2 + 0x12) == 0) {
      puVar1 = &DAT_00402c3c;
    }
    else {
      puVar1 = *(undefined2 **)(param_2 + 0x14);
    }
    (**(code **)(*param_1 + 0x10))(1,puVar1);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}

