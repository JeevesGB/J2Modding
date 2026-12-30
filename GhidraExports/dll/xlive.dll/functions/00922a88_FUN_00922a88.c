// FUN_00922a88 at 00922a88

void __thiscall FUN_00922a88(int param_1,int *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = *(undefined4 *)(param_1 + 0x14);
  local_18 = *(undefined4 *)(param_1 + 0x18);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_c = *(undefined4 *)(param_1 + 0x20);
  local_14 = 0;
  local_8 = 1;
  (**(code **)(*param_2 + 0xa0))(param_2,*(undefined4 *)(param_1 + 0x10),0);
  (**(code **)(*param_2 + 0xa4))
            (param_2,*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x18),0,*(undefined4 *)(param_1 + 0x10),0,&local_1c);
  return;
}

