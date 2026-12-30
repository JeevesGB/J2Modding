// FUN_008bd010 at 008bd010

undefined4 __thiscall FUN_008bd010(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != *(int *)(param_1 + 8)) {
    if (param_2 == *(int *)(param_1 + 0xc)) {
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      FUN_009d09b9(*puVar1,1,puVar1[2],puVar1[3],0);
    }
    else if (param_2 == *(int *)(param_1 + 0x10)) {
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      FUN_009d090d(*puVar1,puVar1[2],puVar1[3]);
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x14)) {
        if (param_2 != *(int *)(param_1 + 0x18)) {
          return 0;
        }
        puVar1 = *(undefined4 **)(param_1 + 0x24);
        FUN_0053a63a(*puVar1,puVar1[2],puVar1[3],1);
        *param_3 = 1;
        return 0;
      }
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      FUN_009d0a04(*puVar1,puVar1[2],puVar1[3]);
    }
  }
  *param_3 = 1;
  *(undefined4 *)(DAT_00a7b354 + 0x7c) = 1;
  FUN_0087e109(*(undefined1 *)(DAT_00a7b354 + 0x68));
  return 0;
}

