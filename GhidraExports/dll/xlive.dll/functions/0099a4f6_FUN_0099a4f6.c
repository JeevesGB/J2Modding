// FUN_0099a4f6 at 0099a4f6

void __thiscall FUN_0099a4f6(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_2c [20];
  undefined2 local_18;
  undefined4 local_16;
  uint local_12;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_009a0265();
  if (*(uint *)(param_1 + 0x174) != param_3) {
    local_12 = param_3 >> 0x18 | (param_3 & 0xff0000) >> 8 | (param_3 & 0xff00) << 8 |
               param_3 << 0x18;
    local_18 = 0x300;
    local_16 = 0;
    iVar2 = FUN_0099df3b(&local_18,&local_8,&local_c);
    if (iVar2 == -0x7ff8ffa9) {
      uVar1 = *(uint *)(param_1 + 0x160);
      if (*(uint *)(param_1 + 0x174) == uVar1) goto LAB_0099a5ae;
      local_12 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      local_16 = 0;
      iVar2 = FUN_0099df3b(&local_18,&local_8,&local_c);
    }
    if (-1 < iVar2) {
      iVar2 = FUN_009a028d(local_8,local_c);
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x164) + 4))(local_2c);
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x174) = local_16;
        }
      }
    }
  }
LAB_0099a5ae:
  FUN_0099d250(local_8);
  FUN_009a0279();
  return;
}

